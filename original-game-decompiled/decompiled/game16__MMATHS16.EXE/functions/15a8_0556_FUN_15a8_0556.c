
/* ==== FUN_15a8_0556 @ 15a8:0556 ==== 
 * signature: undefined __stdcall16far FUN_15a8_0556(void)
 * body: 15a8:0556-15a8:0574;15a8:0576-15a8:0594
 */

void __stdcall16far FUN_15a8_0556(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar2 = (byte *)param_1;
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar3 = pbVar2;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar3 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  pbVar2[uVar1 + 1] = 0;
  OUTPUTDEBUGSTRING(unaff_CS,pbVar2 + 1);
  return;
}


