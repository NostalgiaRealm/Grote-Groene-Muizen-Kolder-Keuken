
/* ==== FUN_004b6e50 @ 004b6e50 ==== 
 * signature: int __stdcall FUN_004b6e50(short * param_1, int param_2, int param_3)
 * body: 004b6e50-004b6eb8
 */

int FUN_004b6e50(short *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    if ((param_2 < 1) || (32000 < param_2)) {
      iVar1 = -0x7ffbf828;
    }
    else {
      uVar2 = FUN_00401000((short)*(undefined4 *)(param_1 + 2),(short)param_2);
      iVar1 = FUN_004b6d60(uVar2,param_3,0x8000);
    }
  }
  FUN_004b83d0((int)local_38);
  return iVar1;
}


