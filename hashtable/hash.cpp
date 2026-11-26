int hashfunction(int k, int a){
 return k%a;   
}
void init(int a[],int n){
    for(int i=0;i<n;i++){
        a[i]=empty;
    }
}
void insert(int a[], int n, int k){
   int index=hashfunction(k,n);
    for(int i=0;i<n;i++){
        if(a[index]==empty||a[index]==deleted){
            a[index]=k;
            return;
        }
        if(a[index]==k) return;
         index=(index+1)%n;
    }
}
int search(int a[],int n,int k){
       int index=hashfunction(k,n);
       for(int i=0;i<n;i++){
           if(a[index]==k) return index;
           if(a[index]==empty) return -1;
           index = (index + 1) % n; 
       }
       return -1
}
void remove(int a[],int n, int k ){
    int index=search(a,n,k);
    if(index!=-1) a[index]= deleted;
}
