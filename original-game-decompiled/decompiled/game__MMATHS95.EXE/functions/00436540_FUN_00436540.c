
/* ==== FUN_00436540 @ 00436540 ==== 
 * signature: undefined4 __stdcall FUN_00436540(void)
 * body: 00436540-00436600
 */

undefined4 FUN_00436540(void)

{
  undefined4 uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort local_a;
  undefined4 uStack_8;
  uint *local_4;
  
  uVar1 = FUN_00436ba0((byte *)&uStack_8,(short *)&local_a);
  if (CONCAT22(uStack_8._2_2_,(undefined2)uStack_8) == 0) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  if ((short)local_a < 0) {
    FUN_004d55b0(7);
    uVar2 = FUN_0040eb40(CONCAT22(uStack_8._2_2_,(undefined2)uStack_8),local_4);
    return uVar2 & 0xffffff00;
  }
  puVar3 = FUN_0040ff10(DAT_005105d8,local_a,'\0',(ushort *)0x0);
  if (puVar3 == (ushort *)0x0) {
    uVar1 = FUN_004397a0(local_a,'\0',0);
  }
  else {
    if (*(code **)(puVar3 + 2) == (code *)0x0) {
      uVar2 = FUN_00439890(&uStack_8);
      return uVar2 & 0xffffff00;
    }
    uVar1 = (**(code **)(puVar3 + 2))();
  }
  if (DAT_0051086b == '\0') {
    uVar1 = FUN_00436b80((byte *)&uStack_8);
    if (CONCAT22(uStack_8._2_2_,(undefined2)uStack_8) != 0) {
      FUN_004d55b0(0x27);
      uVar2 = FUN_0040eb40(CONCAT22(uStack_8._2_2_,(undefined2)uStack_8),local_4);
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


