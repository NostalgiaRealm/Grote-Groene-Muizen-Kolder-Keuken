
/* ==== FUN_1148_1bbe @ 1148:1bbe ==== 
 * signature: undefined __stdcall16far FUN_1148_1bbe(void)
 * body: 1148:1bbe-1148:1c2c;1148:1c2e-1148:1c42;1148:1c44-1148:1c62;1148:1c64-1148:1c71
 */

void __stdcall16far FUN_1148_1bbe(undefined4 param_1)

{
  uint uVar1;
  char cVar2;
  undefined2 uVar3;
  
  if (*(int *)((int)param_1 + 0xe) == 0 && *(int *)((int)param_1 + 0xc) == 0) {
    if (*(int *)((int)param_1 + 0x16) == 0xc) {
      FUN_1010_0d48(0,0,*(undefined4 *)((int)param_1 + 8));
      return;
    }
  }
  else {
    uVar3 = FUN_1148_1c72(*(int *)((int)param_1 + 0xc),*(int *)((int)param_1 + 0xe));
    *(undefined2 *)((int)param_1 + 0x14) = uVar3;
    uVar1 = *(uint *)((int)param_1 + 0x16);
    if (uVar1 != 0xc) {
      if ((uVar1 < 0xd) && (cVar2 = (char)uVar1, -1 < cVar2)) {
        if (cVar2 < '\x02') {
          FUN_1140_0dce();
          return;
        }
        if (cVar2 == '\v') {
          FUN_13e8_0412();
          return;
        }
      }
      FUN_10c0_07cc(param_1);
      return;
    }
    FUN_1148_1b82(param_1);
  }
  return;
}


