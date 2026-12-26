
/* ==== FUN_10d0_01aa @ 10d0:01aa ==== 
 * signature: undefined __stdcall16far FUN_10d0_01aa(void)
 * body: 10d0:01aa-10d0:0216
 */

void __stdcall16far FUN_10d0_01aa(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_a [8];
  
  if (DAT_1610_2e27 == '\0') {
    FUN_1010_0b22((undefined2 *)&DAT_1610_2a38,0x1610,(undefined4 *)&DAT_1610_27e6,0x1610,
                  (int)param_1,(int)((ulong)param_1 >> 0x10));
    FUN_1190_09d8(local_a,unaff_SS,(undefined2 *)&DAT_1610_2a38,0x1610,0x9172,0x1608);
    iVar2 = 6;
    do {
      cVar1 = FUN_1020_0f0a(iVar2,(int)DAT_1610_29f8 + 0x1444,(int)((ulong)DAT_1610_29f8 >> 0x10));
      if (cVar1 == '\0') {
        FUN_1038_0490((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10),iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x36);
    FUN_1018_0484(local_a,unaff_SS,0x9172,0x1608);
  }
  return;
}


