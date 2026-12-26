
/* ==== FUN_1000_68e0 @ 1000:68e0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_68e0(void)
 * body: 1000:68e0-1000:69a8
 */

undefined2 __cdecl16far FUN_1000_68e0(void)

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
  int local_14;
  undefined2 local_12;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  undefined2 local_8;
  
  local_14 = DAT_1018_0878;
  local_12 = DAT_1018_087a;
  local_10 = DAT_1018_087c;
  local_e = DAT_1018_087e;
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
    iVar3 = local_14 - local_10;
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


