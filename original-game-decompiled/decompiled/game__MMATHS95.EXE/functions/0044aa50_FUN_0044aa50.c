
/* ==== FUN_0044aa50 @ 0044aa50 ==== 
 * signature: undefined2 __stdcall FUN_0044aa50(int param_1)
 * body: 0044aa50-0044aab2
 */

undefined2 FUN_0044aa50(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  uint unaff_EBX;
  uint uVar3;
  
  uVar3 = unaff_EBX & 0xffff0000;
  *(undefined2 *)(param_1 + 0x5a) = 0xffff;
  do {
    if ((&DAT_00512ff0)[uVar3 & 0xffff] == 0) {
      puVar1 = FUN_0040e030(0x18c);
      (&DAT_00512ff0)[uVar3 & 0xffff] = puVar1;
      if (puVar1 != (ushort *)0x0) {
        *(short *)(param_1 + 0x5a) = (short)uVar3;
        FUN_0044a810(uVar3);
        *(int *)((&DAT_00512ff0)[uVar3 & 0xffff] + 2) = param_1;
        return *(undefined2 *)(param_1 + 0x5a);
      }
    }
    uVar2 = (short)uVar3 + 1;
    uVar3 = CONCAT22((short)(uVar3 >> 0x10),uVar2);
  } while (uVar2 < 0x40);
  return *(undefined2 *)(param_1 + 0x5a);
}


