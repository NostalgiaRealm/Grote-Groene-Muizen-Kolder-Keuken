
/* ==== FUN_1590_0a1a @ 1590:0a1a ==== 
 * signature: undefined __stdcall16far FUN_1590_0a1a(void)
 * body: 1590:0a1a-1590:0ad4;1590:0ad6-1590:0b02
 */

uint __stdcall16far FUN_1590_0a1a(undefined2 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 extraout_DX;
  uint uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 local_96 [138];
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar1 = OPENFILE(unaff_CS,0x400,local_96,unaff_SS);
  uVar4 = uVar1;
  if (-1 < (int)uVar1) {
    local_a = _LLSEEK((uint *)&UINT_1610_1740,2,0,0);
    uVar7 = uVar1;
    _LLSEEK((uint *)&UINT_1610_1740,0,0,0);
    lVar5 = FUN_1068_082c(1,local_a);
    local_c = (undefined2)((ulong)lVar5 >> 0x10);
    uVar4 = (uint)lVar5;
    if (lVar5 != 0) {
      uVar4 = uVar1;
      _LREAD();
      _LCLOSE((uint *)&UINT_1610_1740,uVar1,uVar4,uVar7);
      uVar3 = extraout_DX;
      uVar2 = FUN_1590_0764();
      local_6 = FUN_1548_0000(uVar2,uVar3);
      uVar4 = (uint)local_6;
      uVar1 = (uint)((ulong)local_6 >> 0x10) | uVar4;
      if (uVar1 != 0) {
        uVar3 = FUN_1590_0764();
        uVar6 = FUN_1548_032c(0,0x50000,(uint)lVar5,local_c,local_6,uVar3,uVar1);
        uVar4 = (uint)((ulong)uVar6 >> 0x10) | (uint)uVar6;
        local_a = uVar6;
        if (uVar4 != 0) {
          uVar3 = FUN_1590_0764();
          FUN_1060_0df0(0,local_a,uVar3,uVar4);
          *param_1 = 1;
          *param_2 = local_6;
          return (uint)CONCAT31((int3)((ulong)local_6 >> 8),1);
        }
        uVar3 = FUN_1590_0764();
        uVar4 = FUN_11a0_0f10(local_6,uVar3,uVar4);
      }
    }
  }
  return uVar4 & 0xff00;
}


