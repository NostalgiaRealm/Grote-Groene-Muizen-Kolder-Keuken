
/* ==== FUN_0048d550 @ 0048d550 ==== 
 * signature: undefined __stdcall FUN_0048d550(short * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0048d550-0048d5a5
 */

void FUN_0048d550(short *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(DAT_00512fec + 0x3e);
  piVar2 = (int *)(DAT_00512fec + 0x3e);
  if (param_4 != iVar1) {
    *piVar2 = param_4;
    FUN_0048d120(4,param_1,CONCAT22((short)((uint)piVar2 >> 0x10),(undefined2)param_2),
                 CONCAT22((short)((uint)param_4 >> 0x10),(undefined2)param_3));
    *(int *)(DAT_00512fec + 0x3e) = iVar1;
    return;
  }
  FUN_0048d120(4,param_1,param_2,param_3);
  return;
}


