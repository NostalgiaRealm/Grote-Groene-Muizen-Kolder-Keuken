
/* ==== FUN_1000_3eb0 @ 1000:3eb0 ==== 
 * signature: undefined __cdecl16far FUN_1000_3eb0(void)
 * body: 1000:3eb0-1000:3f6c
 */

void __cdecl16far FUN_1000_3eb0(void)

{
  int in_AX;
  int iVar1;
  long lVar2;
  undefined2 in_DX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_1a;
  uint local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 *local_12;
  char *local_10;
  undefined4 *puVar5;
  undefined4 *puVar7;
  
  puVar5 = (undefined4 *)(ulong)(in_AX + 0x3c);
  puVar7 = (undefined4 *)0x1578;
  for (lVar2 = 0x100; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    puVar6 = (undefined4 *)puVar7;
    puVar7 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar6 + 1));
    puVar4 = (undefined4 *)puVar5;
    puVar5 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar4 + 1));
    *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
  }
  if ((*(int *)(in_AX + 10) == 0) && (*(int *)(in_AX + 8) == 1)) {
    local_18 = 5;
  }
  else {
    local_18 = 1;
  }
  local_18 = local_18 | 0x8ac0;
  local_10 = (char *)s__SmackClose_4_1018_1018;
  local_1a = 0x400;
  local_14 = 0;
  local_12 = (undefined2 *)&EXT_1018_1550;
  local_16 = 0x428;
  SENDMESSAGE(unaff_CS,&local_1a,unaff_SS,0,0x4a);
  iVar1 = 0;
  iVar3 = 0;
  do {
    *(int *)((int)(undefined2 *)&DAT_1018_1578 + iVar3) = iVar1;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 2;
  } while (iVar1 < 0x100);
  return;
}


