
/* ==== FUN_1000_10a6 @ 1000:10a6 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_10a6(void)
 * body: 1000:10a6-1000:117c
 */

/* WARNING: Removing unreachable block (ram,0x10001169) */

undefined2 __cdecl16near FUN_1000_10a6(void)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 uVar2;
  int in_CX;
  undefined2 in_DX;
  uint uVar3;
  int in_BX;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  
  bVar4 = &stack0xfffa < (char *)s_Not_running_on_a_386_DPMI_implem_1008_0010;
  pcVar1 = (code *)swi(0x31);
  iVar8 = in_BX;
  DAT_1008_18d4 = (*pcVar1)();
  pcVar1 = (code *)swi(0x31);
  uVar2 = (*pcVar1)();
  bVar5 = 0;
  if ((int)-(uint)bVar4 < 0) {
    uVar2 = 4;
  }
  else {
    DAT_1008_019c = uVar2;
    FUN_1000_0fd0(in_BX,in_CX,1,uVar2,iVar8);
    pcVar1 = (code *)swi(0x31);
    DAT_1008_016c = in_AX;
    DAT_1008_016e = in_DX;
    uVar2 = (*pcVar1)();
    if ((int)-(uint)bVar5 < 0) {
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
      return 4;
    }
    DAT_1008_0164 = uVar2;
    uVar7 = FUN_1000_0fd0(2,in_CX,2,in_CX,uVar2);
    uVar3 = (uint)((ulong)uVar7 >> 0x10);
    cVar6 = CARRY2(uVar3,DAT_1008_18d4);
    DAT_1008_0166 = uVar3 + DAT_1008_18d4;
    FUN_1000_0fd0(2,in_CX,2,in_CX,uVar2);
    DAT_1008_18d6 = 0;
    pcVar1 = (code *)swi(0x31);
    (*pcVar1)();
    if (cVar6 == '\0') {
      DAT_1008_18d6 = 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}


