
/* ==== FUN_004f8a60 @ 004f8a60 ==== 
 * signature: int __stdcall FUN_004f8a60(int param_1, char * param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 004f8a60-004f8aba
 */

int FUN_004f8a60(int param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_004f8030(param_1);
  if (iVar1 == 0) {
    local_c = param_1;
    local_8 = param_4;
    local_4 = param_5;
    iVar1 = FUN_004f6760(param_2,param_3,FUN_004f8900,&local_c);
    if (iVar1 == 0) {
      FUN_004f8150(param_1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


