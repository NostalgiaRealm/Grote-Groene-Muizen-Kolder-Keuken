
/* ==== FUN_004a4a50 @ 004a4a50 ==== 
 * signature: undefined __stdcall FUN_004a4a50(undefined4 * param_1)
 * body: 004a4a50-004a4ad3
 */

void FUN_004a4a50(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  puVar1 = (undefined4 *)*param_1;
  FUN_004a32e0(puVar1);
  uVar2 = FUN_00491530(2,0x53435249,puVar1 + 6);
  DAT_005125be = (short)uVar2;
  if (DAT_005125be == 0) {
    puVar3 = FUN_004a1e70(puVar1,0);
    if (puVar3 != (uint *)0x0) {
      FUN_00401360(puVar3);
      uVar2 = *puVar3;
      uVar5 = 0x54455854;
      uVar4 = FUN_00410d10(puVar3);
      uVar2 = FUN_00491530(uVar4,uVar5,uVar2);
      DAT_005125be = (short)uVar2;
      FUN_00401390(puVar3);
      FUN_0040eb00(puVar3);
    }
  }
  if (DAT_005125be != 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
  }
  return;
}


