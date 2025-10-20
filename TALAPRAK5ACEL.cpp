#include <iostream>
using namespace std;

struct Node{
    int w; Node *L,*R;
    Node(int x):w(x),L(NULL),R(NULL){}
};

Node* inNode(Node* r,int x){
    if(!r) return new Node(x);
    x<r->w ? r->L=inNode(r->L,x) : r->R=inNode(r->R,x);
    return r;
}

bool srch(Node* r,int x){
    if(!r) return 0;
    if(r->w==x) return 1;
    return x<r->w ? srch(r->L,x) : srch(r->R,x);
}

void inor(Node* r){
    if(r){ inor(r->L); cout<<r->w<<" "; inor(r->R); }
}

int fMin(Node* r){ return !r?-1:r->L?fMin(r->L):r->w; }
int fMax(Node* r){ return !r?-1:r->R?fMax(r->R):r->w; }

int main(){
    Node* r=NULL; int p,x;
    do{
        cout<<"\n=== Sistem Data Nilai ===\n"
            <<"<1>.Input Nilai\n"
            <<"<2>.Cek Nilai Tertentu\n"
            <<"<3>.Lihat Semua Nilai\n"
            <<"<4>.Nilai Tertinggi\n"
            <<"<5>.Nilai Terendah\n"
            <<"<6>.Keluar\nPilih:";
        cin>>p;
        if(p==1){ cout<<"Masukkan nilai: "; cin>>x; r=inNode(r,x); }
        else if(p==2){ cout<<"Nilai dicari: "; cin>>x; cout<<(srch(r,x)?"Ada\n":"Tidak ada\n"); }
        else if(p==3){ cout<<"Urutan: "; inor(r); cout<<"\n"; }
        else if(p==4){ cout<<"Nilai tertinggi: "<<fMax(r)<<"\n"; }
        else if(p==5){ cout<<"Nilai terendah: "<<fMin(r)<<"\n"; }
    }while(p!=6);

}