
/* ==== FUN_004e0020 @ 004e0020 ==== 
 * signature: undefined4 * __stdcall FUN_004e0020(byte * param_1)
 * body: 004e0020-004e007a
 */

undefined4 * FUN_004e0020(byte *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  ushort local_2;
  
  puVar3 = (undefined4 *)0x0;
  iVar1 = FUN_004dff70(param_1);
  puVar2 = FUN_0040ff10(DAT_0051088c,(ushort)iVar1,'\x01',&local_2);
  if (puVar2 != (ushort *)0x0) {
    if (*(int *)puVar2 == 1) {
      puVar3 = FUN_004161d0(*(uint **)(puVar2 + 2),1);
      return puVar3;
    }
    puVar3 = (undefined4 *)FUN_00410fa0(1,1);
    *(undefined1 *)*puVar3 = 0;
  }
  return puVar3;
}


