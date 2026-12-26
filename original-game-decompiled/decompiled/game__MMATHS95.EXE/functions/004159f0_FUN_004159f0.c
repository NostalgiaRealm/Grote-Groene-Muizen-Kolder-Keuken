
/* ==== FUN_004159f0 @ 004159f0 ==== 
 * signature: undefined4 __stdcall FUN_004159f0(short param_1, ushort param_2)
 * body: 004159f0-00415a6c
 */

undefined4 FUN_004159f0(short param_1,ushort param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  puVar1 = FUN_0040ff10(*(uint **)(*DAT_0051089c + 0x16 + param_1 * 0x16),param_2,'\0',(ushort *)0x0
                       );
  uVar3 = 0;
  if (puVar1 != (ushort *)0x0) {
    uVar3 = **(uint **)(*DAT_0051089c + 0x1a + param_1 * 0x16);
    if (*(code **)(uVar3 + 0x14 + (short)puVar1[2] * 0xe) == FUN_00416390) {
      DAT_00510928 = puVar1[2];
      FUN_0040ec30(param_1);
      uVar2 = FUN_00416390();
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}


