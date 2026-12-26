
/* ==== FUN_1000_6720 @ 1000:6720 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6720(void)
 * body: 1000:6720-1000:680a
 */

undefined2 __cdecl16far FUN_1000_6720(void)

{
  int in_AX;
  int iVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  int in_BX;
  undefined2 uVar4;
  char *unaff_CS;
  undefined2 unaff_SS;
  int *piVar5;
  undefined2 uVar6;
  undefined1 local_26 [18];
  int local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  
  uStack_a = *(undefined2 *)(in_AX + 6);
  local_c = *(int *)(in_AX + 4);
  local_14 = DAT_1018_0888;
  local_12 = DAT_1018_088a;
  local_e = in_BX;
  local_8 = in_DX;
  if (*(int *)(local_c + 0x74) == 0) {
    iVar3 = 0;
    piVar5 = (int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24);
    uVar6 = *(undefined2 *)(*(int *)(in_AX + 4) + 0x26);
    iVar2 = 0;
    iVar1 = *piVar5;
  }
  else {
    while( true ) {
      iVar1 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_26,unaff_SS);
      if (iVar1 == 0) break;
      TRANSLATEMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_26);
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      DISPATCHMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_26);
    }
    FUN_1000_a230();
    iVar2 = *(int *)(local_c + 0x5c) - local_14;
    uVar4 = (undefined2)((ulong)*(undefined4 *)(in_AX + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(in_AX + 4);
    uVar6 = *(undefined2 *)(iVar1 + 0x26);
    piVar5 = (int *)*(undefined2 *)(iVar1 + 0x24);
    iVar1 = *piVar5;
    iVar3 = iVar2 >> 0xf;
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    local_10 = iVar1;
  }
  (*(code *)*(undefined2 *)(iVar1 + 0x58))(unaff_CS,piVar5,uVar6,iVar2,iVar3,local_e + 0xc);
  return 0;
}


