
/* ==== FUN_1000_6810 @ 1000:6810 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6810(void)
 * body: 1000:6810-1000:68d8
 */

undefined2 __cdecl16far FUN_1000_6810(void)

{
  int *piVar1;
  undefined2 *puVar2;
  int in_AX;
  int iVar3;
  undefined2 in_DX;
  int iVar4;
  int in_BX;
  int iVar5;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar6;
  char *local_26 [9];
  undefined2 local_14;
  int local_12;
  undefined2 local_10;
  int local_e;
  undefined2 local_c;
  int local_a;
  undefined2 local_8;
  
  local_14 = DAT_1018_0880;
  local_12 = DAT_1018_0882;
  local_10 = DAT_1018_0884;
  local_e = DAT_1018_0886;
  iVar3 = 0;
  iVar4 = 0;
  local_a = in_BX;
  local_8 = in_DX;
  if (*(int *)((int)*(undefined4 *)(in_AX + 4) + 0x74) != 0) {
    while( true ) {
      uVar6 = 0;
      iVar3 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_26,unaff_SS);
      if (iVar3 == 0) break;
      TRANSLATEMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_26);
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      DISPATCHMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_26);
    }
    local_26[0] = (char *)s__SmackClose_4_1018_1018 + 8;
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    GETCURSORPOS(uVar6,&local_14);
    FUN_1000_a230();
    iVar3 = local_12 - local_e;
    iVar4 = iVar3 >> 0xf;
  }
  uVar6 = (undefined2)((ulong)*(undefined4 *)(in_AX + 4) >> 0x10);
  iVar5 = (int)*(undefined4 *)(in_AX + 4);
  local_c = *(undefined2 *)(iVar5 + 0x26);
  piVar1 = (int *)*(undefined2 *)(iVar5 + 0x24);
  puVar2 = (undefined2 *)(*piVar1 + 0x58);
  (*(code *)*puVar2)(unaff_CS,piVar1,local_c,iVar3,iVar4,local_a + 0xc);
  return 0;
}


