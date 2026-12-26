
/* ==== FUN_1000_63b2 @ 1000:63b2 ==== 
 * signature: undefined __cdecl16near FUN_1000_63b2(void)
 * body: 1000:63b2-1000:649d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near
FUN_1000_63b2(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  bool bVar5;
  
  puVar2 = param_1;
  while( true ) {
    if (puVar2 != param_1) {
      return param_2;
    }
    if (DAT_1008_06a0 <= (int)DAT_1008_06ca) break;
    while( true ) {
      uVar4 = (undefined2)((ulong)_DAT_1008_03cc >> 0x10);
      iVar1 = (int)_DAT_1008_03cc;
      if (*(char *)(iVar1 + DAT_1008_06ca) == '\r') break;
      puVar3 = puVar2;
      if (*(char *)(iVar1 + DAT_1008_06ca) != '\n') {
        puVar3 = puVar2 + 1;
        *puVar2 = *(undefined1 *)(iVar1 + DAT_1008_06ca);
      }
      DAT_1008_06ca = DAT_1008_06ca + 1;
      puVar2 = puVar3;
      if (DAT_1008_06a0 <= (int)DAT_1008_06ca) {
        bVar5 = CARRY2(DAT_1008_03c8,DAT_1008_06ca);
        DAT_1008_03c8 = DAT_1008_03c8 + DAT_1008_06ca;
        DAT_1008_03ca = DAT_1008_03ca + ((int)DAT_1008_06ca >> 0xf) + (uint)bVar5;
        DAT_1008_06ca = 0;
        DAT_1008_06a0 = _LREAD(unaff_CS,0x400,DAT_1008_03cc,_DAT_1008_03ce);
joined_r0x100063ff:
        unaff_CS = 0x1070;
        if (DAT_1008_06a0 < 1) {
          *puVar2 = 0;
          return 0;
        }
      }
    }
    DAT_1008_06ca = DAT_1008_06ca + 1;
    if ((puVar2 != param_1) || (param_5 != 0)) {
      *puVar2 = 0;
      return 1;
    }
  }
  bVar5 = CARRY2(DAT_1008_03c8,DAT_1008_06ca);
  DAT_1008_03c8 = DAT_1008_03c8 + DAT_1008_06ca;
  DAT_1008_03ca = DAT_1008_03ca + ((int)DAT_1008_06ca >> 0xf) + (uint)bVar5;
  DAT_1008_06ca = 0;
  DAT_1008_06a0 = _LREAD(unaff_CS,0x400,DAT_1008_03cc,_DAT_1008_03ce);
  goto joined_r0x100063ff;
}


