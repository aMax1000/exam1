#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Smartphone {
	string brand;
	signed int price;
	float memory;
public:
	Smartphone(string brand,signed int price,float memory):brand(brand),price(price),memory(memory){}
	void show() {
		cout << "brand: " << brand << "  price: " << price << "  memory: " << memory<<endl;
	}
	signed int getPrice() {
		return price;
	}
	~Smartphone(){}
};


void bubblesort(vector<Smartphone>& arr) {
	vector<Smartphone*> temparr;
	temparr.reserve(arr.size());
	for (int i = 0;i < arr.size(); i++) {
		temparr.push_back(& arr[i]);
	}
	for (int i = 0;i < temparr.size();i++) {
		for (int j = 0;j < temparr.size() - i-1;j++) {
			if (temparr[j]->getPrice() > temparr[j + 1]->getPrice()) {
				swap(temparr[j], temparr[j + 1]);
			}
		}
	}
	vector < Smartphone> sortedarr;
	sortedarr.reserve(arr.size());
	for (int i = 0;i < temparr.size();i++) {
		sortedarr.push_back(*temparr[i]);
	}
	arr = sortedarr;
}



int main() {
	vector<Smartphone> phones = {
		Smartphone("Apple", 1200, 256),
		Smartphone("Samsung", 1000, 512),
		Smartphone("Xiaomi", 600, 128),
		Smartphone("Google", 900, 256),
		Smartphone("OnePlus", 750, 256),
		Smartphone("Huawei", 650, 128)
	};
	for (Smartphone a : phones) {
		a.show();
	}
	bubblesort(phones);
	cout << "SORTED----\n";
	for (Smartphone a : phones) {
		a.show();
	}
}