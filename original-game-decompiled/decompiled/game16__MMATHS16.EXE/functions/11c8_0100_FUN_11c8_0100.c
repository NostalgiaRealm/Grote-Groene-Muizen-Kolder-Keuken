
/* ==== FUN_11c8_0100 @ 11c8:0100 ==== 
 * signature: undefined __stdcall16far FUN_11c8_0100(void)
 * body: 11c8:0100-11c8:013f
 */

bool __stdcall16far FUN_11c8_0100(uint param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x1610;
  cVar1 = '\x01';
  uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if (param_1 < *(uint *)((int)DAT_1610_2a68 + 4)) {
    cVar1 = FUN_11c0_02aa(param_1 * 0xee + (int)DAT_1610_2a68 + 6,uVar2);
    FUN_11c8_0094(uVar3);
  }
  return cVar1 == '\0';
}


