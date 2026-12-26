
/* ==== FUN_004b6b60 @ 004b6b60 ==== 
 * signature: int __stdcall FUN_004b6b60(short * param_1, char * param_2, int * param_3)
 * body: 004b6b60-004b6be4
 */

int FUN_004b6b60(short *param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  short sStack_142;
  undefined1 local_140 [56];
  byte local_108 [264];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_140);
  if (iVar1 == 0) {
    FUN_004b8590(param_2,(char *)local_108);
    uVar2 = FUN_0043a6a0((short)*(undefined4 *)(param_1 + 2),local_108);
    sStack_142 = (short)((uint)uVar2 >> 0x10);
    if (sStack_142 == 0) {
      iVar1 = -0x7ffbf43b;
      *param_3 = 0;
    }
    else {
      *param_3 = (int)sStack_142;
    }
    FUN_004b83d0((int)local_140);
  }
  return iVar1;
}


