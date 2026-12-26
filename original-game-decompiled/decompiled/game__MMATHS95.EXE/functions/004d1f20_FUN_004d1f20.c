
/* ==== FUN_004d1f20 @ 004d1f20 ==== 
 * signature: int __stdcall FUN_004d1f20(int * param_1, int * param_2)
 * body: 004d1f20-004d1f7f
 */

int FUN_004d1f20(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_4;
  
  iVar1 = FUN_004d1da0(param_1,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_004d1ba0(param_1,&local_4);
    if (iVar2 == 0) {
      uVar3 = FUN_004d1fa0(local_4);
      if ((short)uVar3 != -200) {
        *(undefined2 *)param_2 = 0xffff;
        *(short *)((int)param_2 + 2) = (short)uVar3;
        return 0;
      }
      iVar2 = -0x7ffbffff;
    }
  }
  return iVar2;
}


