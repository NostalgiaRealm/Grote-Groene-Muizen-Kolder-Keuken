
/* ==== FUN_1598_004a @ 1598:004a ==== 
 * signature: undefined __cdecl16far FUN_1598_004a(void)
 * body: 1598:004a-1598:00b2;1598:00b4-1598:00e6
 */

undefined2 __cdecl16far FUN_1598_004a(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  byte local_110;
  char local_10f [261];
  undefined2 local_a [2];
  undefined4 local_6;
  
  if ((DAT_1610_2b74 != 0) && (DAT_1610_2bf0 != -1)) {
    local_6 = DAT_1610_2bf0 + -1;
    uVar5 = FUN_12d8_02c0(DAT_1610_2b74);
    iVar2 = (int)((ulong)uVar5 >> 0x10);
    if ((local_6._2_2_ < iVar2) || ((local_6._2_2_ <= iVar2 && ((uint)local_6 < (uint)uVar5)))) {
      FUN_1180_0fe6(&local_110,unaff_SS,local_6,DAT_1610_2b74);
      if (local_110 == 0xff) {
        pcVar4 = local_10f;
        uVar3 = 0xffff;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar1 = pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (*pcVar1 != '\0');
        uVar3 = ~uVar3 - 1;
      }
      else {
        uVar3 = (uint)local_110;
      }
      iVar2 = FUN_1168_00ce(uVar3 + 2,(int)(uVar3 + 2) >> 0xf,local_a,unaff_SS,&local_110,unaff_SS);
      if (iVar2 == 0) {
        return local_a[0];
      }
    }
  }
  return 0;
}


