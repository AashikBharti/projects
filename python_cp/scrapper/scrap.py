import requests
from bs4 import BeautifulSoup
import os



url ="https://wallhaven.cc/search?q=id%3A37&categories=010&purity=000&sorting=random&order=desc&ai_art_filter=1&seed=GvXGCP&page=4"



def imagedown(url, folder):
    try:
        os.mkdir(os.path.join(os.getcwd(), folder))
    except:
        pass
    os.chdir(os.path.join(os.getcwd(), folder))
    r = requests.get(url)
    soup = BeautifulSoup(r.text, 'html.parser')
    images = soup.find_all("img")
    print(images)
    for image in images:
        name = image['alt']
        link = image['src']
        with open(name.replace(' ', '-').replace('/', '') + '.jpg', 'wb') as f:
            im = requests.get(link)
            f.write(im.content)
            print('Writing: ', name)

imagedown(url, 'tree')