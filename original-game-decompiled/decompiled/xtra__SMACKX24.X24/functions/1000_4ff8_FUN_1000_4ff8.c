
/* ==== FUN_1000_4ff8 @ 1000:4ff8 ==== 
 * signature: undefined __cdecl16far FUN_1000_4ff8(void)
 * body: 1000:4ff8-1000:50b2
 */

void __cdecl16far FUN_1000_4ff8(void)

{
  byte bVar1;
  undefined6 uVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined2 unaff_CS;
  undefined2 uVar8;
  undefined2 unaff_SS;
  long in_GS_OFFSET;
  long lVar9;
  undefined2 uStack_44;
  byte local_42 [64];
  
  pbVar7 = local_42;
  uVar2 = *(undefined6 *)(in_GS_OFFSET + DAT_1008_0160);
  pcVar4 = (char *)uVar2;
  if (*pcVar4 == -1) {
    pcVar4 = pcVar4 + 6;
  }
  if (*pcVar4 == '\x0f') {
    pcVar4 = pcVar4 + 3;
  }
  if (*pcVar4 == -0x7d) {
    pcVar4 = pcVar4 + 3;
  }
  if (pcVar4[3] == -0x3d) {
    pbVar5 = (byte *)(pcVar4 + 4);
  }
  else {
    pbVar5 = (byte *)(pcVar4 + 6);
  }
  uVar6 = (uint)*pbVar5;
  do {
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar5;
    uVar6 = CONCAT11(bVar1,(char)uVar6);
    *pbVar7 = bVar1;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  pcVar3 = (char *)((undefined2 *)&DAT_1008_124a)[uVar6];
  uVar8 = unaff_CS;
  if (pcVar3 == (char *)0x0) {
    uVar8 = 0x1010;
    uStack_44 = (int)((uint6)uVar2 >> 0x20);
    pcVar3 = (char *)LOADLIBRARY(unaff_CS,*(undefined2 *)(uVar6 * 2 + 0x125e));
    ((undefined2 *)&DAT_1008_124a)[uVar6] = pcVar3;
  }
  if ((char *)s_Not_running_on_a_386_DPMI_implem_1008_0010 + 0xf < pcVar3) {
    lVar9 = GETPROCADDRESS(uVar8,&uStack_44,unaff_SS);
    if (lVar9 != 0) {
      *(int *)pcVar3 = (int)lVar9;
      *(int *)(pcVar3 + 2) = (int)((ulong)lVar9 >> 0x10);
    }
  }
  else {
    FUN_1000_4fe0();
  }
  return;
}


