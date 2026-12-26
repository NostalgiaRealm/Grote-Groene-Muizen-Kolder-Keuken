
/* ==== FUN_004dffa0 @ 004dffa0 ==== 
 * signature: undefined4 __stdcall FUN_004dffa0(byte * param_1, uint * param_2)
 * body: 004dffa0-004e001d
 */

undefined4 FUN_004dffa0(byte *param_1,uint *param_2)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  ushort local_a [5];
  
  iVar1 = FUN_004dff70(param_1);
  puVar2 = FUN_0040ff10(DAT_0051088c,(ushort)iVar1,'\x01',local_a);
  if (puVar2 != (ushort *)0x0) {
    FUN_0040eb40(*(int *)puVar2,*(uint **)(puVar2 + 2));
    puVar3 = FUN_004161d0(param_2,1);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = (short)local_a[0] * 0xc + *DAT_0051088c;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 **)(iVar1 + 0x1c) = puVar3;
    }
  }
  return 0;
}


