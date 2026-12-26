
/* ==== FUN_1010_5b96 @ 1010:5b96 ==== 
 * signature: undefined __cdecl16far FUN_1010_5b96(void)
 * body: 1010:5b96-1010:5cb3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1010_5b96(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  DAT_1018_04b8 = 1;
  if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == (code *)0x0) {
    SETDLGITEMTEXT(unaff_CS,param_1,param_2,0xef5);
  }
  else {
    DAT_1018_0a28 = DAT_1018_0466;
    DAT_1018_0a36 = 0x7106;
    DAT_1018_0a38 = 0x1010;
    DAT_1018_0a34 = DAT_1018_0010;
    FUN_1010_5cb4(&local_12);
    uVar4 = FUN_1000_0b58(local_12,local_10,1000,0);
    local_a = FUN_1000_0b96(uVar4,local_e,local_c);
    if (DAT_1018_047e == 0 && DAT_1018_047c == 0) {
      local_8 = 0;
    }
    else {
      iVar2 = 1;
      uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      uVar1 = *(uint *)((int)_DAT_1018_052a + 0x10);
      local_6 = uVar1 - DAT_1018_0504;
      local_4 = (*(int *)((int)_DAT_1018_052a + 0x12) - DAT_1018_0506) -
                (uint)(uVar1 < DAT_1018_0504);
      if ((0x1d < local_4) && ((0x1e < local_4 || (0x8480 < local_6)))) {
        iVar2 = 10;
      }
      uVar5 = 0;
      uVar3 = 1000;
      iVar6 = DAT_1018_047c;
      iVar7 = DAT_1018_047e;
      uVar4 = FUN_1000_0b96(local_6,local_4,iVar2,0);
      uVar4 = FUN_1000_0b58(uVar4,uVar3,uVar5);
      local_8 = FUN_1000_0b96(uVar4,iVar6,iVar7);
      local_8 = local_8 * iVar2;
    }
    local_4 = (*DAT_1018_09e6)(0x1000,local_8,local_a,param_1,param_2,0xa1e,0x1018,
                               DAT_1018_10b0 & 0xf,1);
    if (local_4 != 0) {
      iVar2 = FUN_1008_c6ea(local_4);
      if (iVar2 != 0) {
        *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
        return;
      }
    }
  }
  return;
}


