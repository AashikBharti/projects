# jolly jumpers

# ls =[int(x) for x in  input().split()]
# n = len(ls)
# ans = set()
# for i in range(n-1):
#     k = abs(ls[i] - ls[i+1])
#     if k not in ans:
#         ans.add(k)

# l = len(ans)
# flag = True
# for i in range(1,l+1):
#     if i not in ans:
#         flag = False
# if flag:
#     print("Jolly")
# else:
#     print("Not Jolly")
#

# Poker Hands

# t = int(input("Test Cases: "))
# while t:
#     N = int(input("Working Days: "))
#     P = int(input("Parties: "))
#     h = [int(x) for x in input().split()]
#     if len(h)!=P:
#         print("Error!!")
#         break
#     days = [0]*N
#     c = 0
#     for i in range(N):
#         for x in h:
#             if (i+1)%x==0:
#                 days[i] = 1
#                 break
#         if i%5 == 0 or i%6 == 0:
#             pass
#         elif days[i]:
#             c += 1
#     print(c)
#     t -= 1
#

# row1 = ["Q","W","E","R","T","Y","U","I","O","P","[","]"]
# row2 = ["A","S","D","F","G","H","J","K","L",";"]
# row3 = ["Z","X","C","V","B","N","M",",",".","/"]
# map1 = {row1[i]:i for i in range(len(row1))}
# map2 = {row2[i]:i for i in range(len(row2))}
# map3 = {row3[i]:i for i in range(len(row3))}



# text = input()
# ls = ""

# for i in range(len(text)):
#     if text[i] in map1:
#         index = map1[text[i]]
#         ls += row1[index-1]
#     elif text[i] in map2:
#         index = map2[text[i]]
#         ls += row2[index-1]
#     elif text[i] in map3:
#         index = map3[text[i]]
#         ls += row3[index-1]
#     else:
#         ls += text[i]

# print(ls)

# Where's Waldrof?

# test_case = int(input())
# while test_case:
#     m,n  = input().split()
#     m = int(m)
#     n = int(n)
#     ls = []
#     while len(ls)!=m:
#         s = list(input())
#         if len(s)!=n:
#             pass
#         else:
#             ls.append(s)

#     # check = int(input())
#     # words = []
#     # for i in range(check):
#     #     words.append(input)

#     def check_index_exists(matrix,i,j,word,index):

#         if 0<=i<m and 0<=j<n and matrix[i][j] == word[index]:
#             return True
#         return False

#     def dfs(matrix,i,j,word,index):
#         if index==len(word):
#             idx_ls.append(i)
#             return True

#         for k in range(-1,2):
#             for l in range(-1,2):
#                     if check_index_exists(matrix,i+k,j+l,word,index) and dfs(matrix,i+k,j+l,word,index+1):
#                         return True
#         return False



#     index = 0
#     idx_ls = []
#     word = "beard"
#     for i in range(m):
#         for j in range(n):
#             if ls[i][j]==word[index]:
#                 if dfs(ls,i,j,word,index):
#                     idx_ls.append(i)
#                     print("Found")
#     print(idx_ls)
#     test_case -= 1
#

# common permutation
#
# a,b = input().split()
# a = sorted(a)
# b = sorted(b)
# s = ""
# for _ in a:
#     s+=_
# t = ""
# for _ in b:
#     t+=_
# print(s,t)

#
# course schedule I
# n = 5
# prereq = [[0,1],[1,2],[2,1]]

# adj = {i:[] for i in range(n)}

# for x,y in prereq:
#     adj[x].append(y)
# print(adj)

# visited = set()
# def dfs(node):
#     if node in visited:
#         return False
#     if adj[node]==[]:
#         return True
#     visited.add(node)
#     for child in adj[node]:
#         if not dfs(child):
#             return False

#     visited.remove(node)
#     adj[node] = []

#     return True
# def solve():
#     for crs  in range(n):
#         if not dfs(crs):
#             return False
#     return True

# print(solve())
#

# dyanmic Programming patterns
#
# Target sum
#
# def target_sum(target,sum):
#     n = len(target)
#     dp = {}
#     def recursion(idx,t):

#         if idx==n:
#             return 1 if t==sum else 0
#         if (idx,t) in dp:
#             return dp[(idx,t)]

#         dp[(idx,t)] = recursion(idx+1,t+target[idx]) + recursion(idx+1,t - target[idx])
#         return dp[(idx,t)]

#     return recursion(0,0)

# print(target_sum([1,1,1,1,2],3))

# climbing stairs

# def recursion(n,dp= {}):
#     if n==0:
#         return 0
#     if n==1:
#         return 1
#     if n in dp:
#         return dp[n]

#     dp [n] = recursion(n-1)+recursion(n-2)
#     return dp[n]

# print(recursion(10))

# minimum cost for tickets

# days = [1,4,6,7,8,20]
# costs = [2,7,15]
# n = len(days)
# dp = {}
# def min_ticket(idx):
#     if idx == n:
#         return 0
#     if idx in dp:
#         return dp[idx]
#     dp[idx] = float("inf")
#     for d,c in zip([1,7,30],costs):
#         j = idx
#         while j<n and days[j] < days[idx] + d:
#             j+=1
#         dp[idx] = min(dp[idx],c + min_ticket(j))
#     return dp[idx]

# print(min_ticket(0))

# coins change 2

# amount = 5
# coins = [1,2,5]
# output = 4
# n = len(coins)
# dp = {}
# def coins_change(i,am):
#     if am==amount:
#         return 1
#     if am > amount:
#         return 0
#     if  (i,am) in dp:
#         return dp[(i,am)]

#     dp[(i,am)] = coins_change(i,am +coins[i]) + coins_change(i+1,am)
#     return dp[(i,am)]
#
#

import pygame
import sys

# Initialize Pygame
pygame.init()

# Screen dimensions
SCREEN_WIDTH = 800
SCREEN_HEIGHT = 600

# Colors
WHITE = (255, 255, 255)
BLACK = (0, 0, 0)
GREEN = (0, 128, 0)
BROWN = (139, 69, 19)
RED = (255, 0, 0)

# Set up the display
screen = pygame.display.set_mode((SCREEN_WIDTH, SCREEN_HEIGHT))
pygame.display.set_caption("Jungle Adventure")

# Player properties
player_size = 50
player_color = GREEN
player_pos = [SCREEN_WIDTH // 2, SCREEN_HEIGHT - 2 * player_size]
player_speed = 5

# Land properties
land_height = 100

# Enemy properties
enemy_size = 50
enemy_color = RED
enemies = [
    {"pos": [200, SCREEN_HEIGHT - land_height - enemy_size], "speed": 2},
    {"pos": [400, SCREEN_HEIGHT - land_height - enemy_size], "speed": 3},
    {"pos": [600, SCREEN_HEIGHT - land_height - enemy_size], "speed": 4}
]

# Level data
levels = [
    {"name": "Level 1: The Forest Edge", "background": (135, 206, 235)},  # Sky blue
    {"name": "Level 2: Ancient Ruins", "background": (139, 69, 19)},      # Saddle brown
    {"name": "Level 3: Hidden Waterfall", "background": (0, 191, 255)},   # Deep sky blue
]
current_level = 0

def draw_player(screen, player_pos):
    pygame.draw.rect(screen, player_color, (player_pos[0], player_pos[1], player_size, player_size))

def draw_land(screen):
    pygame.draw.rect(screen, BROWN, (0, SCREEN_HEIGHT - land_height, SCREEN_WIDTH, land_height))

def draw_enemies(screen, enemies):
    for enemy in enemies:
        pygame.draw.rect(screen, enemy_color, (enemy["pos"][0], enemy["pos"][1], enemy_size, enemy_size))

def handle_input(keys, player_pos):
    if keys[pygame.K_LEFT] and player_pos[0] > 0:
        player_pos[0] -= player_speed
    if keys[pygame.K_RIGHT] and player_pos[0] < SCREEN_WIDTH - player_size:
        player_pos[0] += player_speed
    if keys[pygame.K_UP] and player_pos[1] > 0:
        player_pos[1] -= player_speed
    if keys[pygame.K_DOWN] and player_pos[1] < SCREEN_HEIGHT - player_size - land_height:
        player_pos[1] += player_speed

def update_enemies(enemies):
    for enemy in enemies:
        enemy["pos"][0] += enemy["speed"]
        if enemy["pos"][0] <= 0 or enemy["pos"][0] >= SCREEN_WIDTH - enemy_size:
            enemy["speed"] *= -1

def detect_collisions(player_pos, enemies):
    player_rect = pygame.Rect(player_pos[0], player_pos[1], player_size, player_size)
    for enemy in enemies:
        enemy_rect = pygame.Rect(enemy["pos"][0], enemy["pos"][1], enemy_size, enemy_size)
        if player_rect.colliderect(enemy_rect):
            return True
    return False

def level_complete(player_pos):
    if player_pos[0] > SCREEN_WIDTH - player_size:
        return True
    return False

def load_next_level():
    global current_level, player_pos, enemies
    current_level += 1
    if current_level >= len(levels):
        show_game_completion_screen()
    else:
        player_pos = [0, SCREEN_HEIGHT - 2 * player_size]
        # Reset enemy positions for next level
        enemies = [
            {"pos": [200, SCREEN_HEIGHT - land_height - enemy_size], "speed": 2},
            {"pos": [400, SCREEN_HEIGHT - land_height - enemy_size], "speed": 3},
            {"pos": [600, SCREEN_HEIGHT - land_height - enemy_size], "speed": 4}
        ]

def show_game_completion_screen():
    screen.fill(BLACK)
    font = pygame.font.SysFont(None, 55)
    text = font.render("Congratulations! You completed the game!", True, WHITE)
    screen.blit(text, (50, SCREEN_HEIGHT // 2))
    pygame.display.flip()
    pygame.time.wait(3000)
    pygame.quit()
    sys.exit()

# Main game loop
running = True
while running:
    # Draw the background
    screen.fill(levels[current_level]["background"])

    keys = pygame.key.get_pressed()

    for event in pygame.event.get():
        if event.type == pygame.QUIT:
            running = False

    handle_input(keys, player_pos)
    update_enemies(enemies)

    draw_land(screen)
    draw_player(screen, player_pos)
    draw_enemies(screen, enemies)

    if detect_collisions(player_pos, enemies):
        show_game_completion_screen()

    if level_complete(player_pos):
        load_next_level()

    # Display current level
    font = pygame.font.SysFont(None, 35)
    level_text = font.render(levels[current_level]["name"], True, BLACK)
    screen.blit(level_text, (10, 10))

    pygame.display.flip()
    pygame.time.Clock().tick(30)

pygame.quit()
