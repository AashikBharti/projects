// linear probing

#include <bits/stdc++.h>
using namespace std;



class HashTable{
private:
	int size;
	vector<string> keys;
	vector<long long> values;
	vector<bool> occupied;
public:
	HashTable(int size){
		this->size = size;
		this->keys.resize(this->size,"");
		this->values.resize(this->size,-1);
		this->occupied.resize(this->size,false);
	}
	unsigned long long hashing(string key){
		unsigned long long hash = 5381;
		for(char c: key){
			hash = ((hash<<5)+ hash) + c;
		}
		return hash;	
	}
	void insert(string key,long long value){
		long long index = this->hashing(key) % this->size;
		
		while(this->occupied[index]){
			if(keys[index] == key){
				values[index] = value;
				return;
			}
			index = (index+1)%this->size;
		}
		keys[index] = key;
		values[index] = value;
		occupied[index] = true;
	}
	long long search(string key){
		long long index = hashing(key)%this->size;
		while(this->occupied[index]){
			if(keys[index] == key)
				return values[index];
			index = (index+1)%this->size;
		}
		return -1;
	}
};

int main(int argc, char const *argv[])
{
	/* code */
	// example for hash linear probing
	HashTable map(10);
	map.insert("mayank",28);
	map.insert("meena",27);
	map.insert("aashhik",23);
	cout<<map.search("aashik")<<endl;
	return 0;
}