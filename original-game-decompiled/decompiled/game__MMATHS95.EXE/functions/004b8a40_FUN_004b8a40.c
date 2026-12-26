
/* ==== FUN_004b8a40 @ 004b8a40 ==== 
 * signature: undefined4 __stdcall FUN_004b8a40(char * param_1, int * param_2)
 * body: 004b8a40-004b8a7c
 */

undefined4 FUN_004b8a40(char *param_1,int *param_2)

{
  short local_10a;
  byte local_108 [264];
  
  FUN_004b8590(param_1,(char *)local_108);
  FUN_00436ee0(local_108,&local_10a);
  *param_2 = (int)local_10a;
  return 0;
}


