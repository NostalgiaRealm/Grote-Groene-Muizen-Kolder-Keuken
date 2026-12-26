
/* ==== FUN_004b7e30 @ 004b7e30 ==== 
 * signature: int __stdcall FUN_004b7e30(short * param_1, undefined4 * param_2)
 * body: 004b7e30-004b7e95
 */

int FUN_004b7e30(short *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined1 local_38 [56];
  
  iVar2 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar2 == 0) {
    uVar3 = FUN_00401000((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    iVar4 = FUN_004010c0(uVar3);
    if (iVar4 == 0) {
      iVar2 = -0x7ffbf828;
      *param_2 = 0;
    }
    else {
      bVar1 = FUN_004b8290((int)*(short *)(iVar4 + 0xc));
      *param_2 = CONCAT31(extraout_var,bVar1);
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar2;
}


