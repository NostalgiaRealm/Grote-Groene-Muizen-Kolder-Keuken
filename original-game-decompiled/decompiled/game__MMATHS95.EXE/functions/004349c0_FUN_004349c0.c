
/* ==== FUN_004349c0 @ 004349c0 ==== 
 * signature: undefined __stdcall FUN_004349c0(short * param_1)
 * body: 004349c0-00434a2f
 */

void FUN_004349c0(short *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_4;
  
  FUN_00429d20((undefined4 *)(param_1 + 7));
  iVar1 = FUN_00434b20((int)param_1);
  *(int *)(param_1 + 3) = iVar1;
  uVar2 = (int)(0x8000 / (longlong)iVar1) * iVar1;
  uVar3 = FUN_004132c0(param_1,&local_4);
  if ((((int)local_4 < (int)uVar2) && (0 < (int)local_4)) && ((short)uVar3 == 0)) {
    uVar2 = local_4;
  }
  if ((int)uVar2 < 0x200) {
    uVar2 = 0x200;
  }
  FUN_00434960((int *)(param_1 + 7),uVar2);
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


