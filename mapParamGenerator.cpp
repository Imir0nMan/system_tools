#include <iostream>
using namespace std;


class MapObj{
    private:
        int obj_value;
        string obj_name;
    
    public:
        MapObj();
        MapObj(string name, int value);
        int getMapObjValue(string name);
        string getMapObjByVal(int value);
        void setMapObj(string name, int value);
        
};

MapObj::MapObj(){
    obj_value = 0;
    obj_name = "default";
}

MapObj::MapObj(string name, int value){
            obj_value = value;
            obj_name = name;
}

int MapObj::getMapObjValue(string name){
    //example
    return (obj_value);    
}

string MapObj::getMapObjByVal(int value){
    //example 
    return (obj_name);
}

void MapObj::setMapObj(string name, int value){
    obj_value = value;
    obj_name = name;
}

int main(){

    
    return 0;
}
