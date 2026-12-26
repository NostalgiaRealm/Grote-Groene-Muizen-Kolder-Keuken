
/* ==== FUN_004fb000 @ 004fb000 ==== 
 * signature: uint __stdcall FUN_004fb000(undefined4 * param_1, undefined4 param_2, byte * param_3)
 * body: 004fb000-004fb087
 */

uint FUN_004fb000(undefined4 *param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  int *local_4;
  
  pbVar1 = FUN_004f9dd0((int *)param_1[3],param_3);
  if (pbVar1 == (byte *)0x0) {
    return 0x80040002;
  }
  local_4 = FUN_004fb470((int *)param_1[1]);
  if (local_4 == (int *)0x0) {
    return 0x80040002;
  }
  uVar2 = FUN_004fb140((int)param_1,1,(char *)&local_4,4,pbVar1);
  (**(code **)(*local_4 + 8))(local_4);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = unaff_ESI;
  }
  return uVar2;
}


