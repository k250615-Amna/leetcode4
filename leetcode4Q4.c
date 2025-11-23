#include <stdio.h>

int maxHeight=40;
struct box{
	int length;
	int width;
	int height;
};
typedef struct box box;

int get_volume(box b){
	return b.length*b.width*b.height;
}
int is_lower_than_max_height(box b){
	if(b.height<maxHeight){
		return 1;
	}else{
		return 0;
	}
}
int main(){
	int n;
	int i;
	printf("Enter the number of boxes to check: ");
	scanf("%d", &n);
	box boxes[n];
	printf("Enter length width height in this format with one space in between each\n");
	for(i=0;i<n;i++){
		scanf("%d %d %d", &boxes[i].length, &boxes[i].width, &boxes[i].height );
	}
	for(i=0;i<n;i++){
		if(is_lower_than_max_height(boxes[i])==1){
			printf("%d\n", get_volume(boxes[i]));
		}
	}
}
