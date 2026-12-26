
/* ==== FUN_004a1b00 @ 004a1b00 ==== 
 * signature: uint __stdcall FUN_004a1b00(uint * param_1)
 * body: 004a1b00-004a1b84
 */

uint FUN_004a1b00(uint *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 extraout_var;
  short sVar5;
  uint *local_4;
  
  uVar2 = FUN_00411670(0);
  sVar5 = 0;
  local_4 = (uint *)FUN_00412cc0(0);
  FUN_00411670(uVar2);
  do {
    iVar3 = (int)sVar5;
    sVar5 = sVar5 + 1;
    iVar1 = *(int *)((int)&DAT_00519980 + iVar3 * 6);
    if (iVar1 == 0) {
      uVar4 = 0;
      break;
    }
    uVar4 = FUN_004abd20((int *)&local_4,iVar1);
    if (0 < (int)uVar4) {
      uVar4 = FUN_004a1a00(param_1,(&DAT_00519984)[iVar3 * 3],local_4);
      return uVar4;
    }
  } while (uVar4 == 0xffffff9a);
  FUN_0041fb50(&local_4);
  return CONCAT22(extraout_var,(short)uVar4);
}


