
/* ==== FUN_004274ee @ 004274ee ==== 
 * signature: undefined4 __fastcall FUN_004274ee(undefined4 param_1, undefined4 param_2)
 * body: 004274ee-004274ef
 */

/* WARNING: Instruction at (ram,0x0042754d) overlaps instruction at (ram,0x00427549)
    */

undefined4 __fastcall FUN_004274ee(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  byte bVar9;
  int *piVar8;
  char *unaff_EBX;
  int unaff_ESI;
  bool in_CF;
  bool bVar11;
  unkbyte10 in_ST0;
  char *unaff_retaddr;
  int in_stack_00000014;
  char cVar10;
  
  iVar4 = iRame5004273;
  if (in_CF) {
    bVar5 = (byte)((uint)param_1 >> 8);
    bVar9 = (byte)((uint)param_2 >> 8);
    if (CARRY1(bVar5,bVar9)) {
      cVar10 = (char)((uint)iRame5004273 >> 8);
      cVar6 = bVar5 + bVar9 + cVar10;
      if (cVar6 == '\0') {
        pcVar2 = (code *)swi(3);
        uVar3 = (*pcVar2)();
        return uVar3;
      }
      cVar6 = cVar6 + cVar10;
      if (cVar6 == '\0') {
        pcVar2 = (code *)swi(3);
        uVar3 = (*pcVar2)();
        return uVar3;
      }
      cVar6 = cVar6 + cVar10;
      if (cVar6 == '\0') goto code_r0x00427549;
      *unaff_EBX = *unaff_EBX + cVar6;
      if (*unaff_EBX != '\0') {
        cVar10 = (char)iVar4;
        (&stack0x00000042)[unaff_ESI * 2] = (&stack0x00000042)[unaff_ESI * 2] + cVar10;
        cVar7 = (char)param_2;
        (&stack0x00000042)[unaff_ESI * 2] = (&stack0x00000042)[unaff_ESI * 2] + cVar7;
        (&stack0x00000042)[unaff_ESI * 2] =
             (&stack0x00000042)[unaff_ESI * 2] + (char)((uint)unaff_EBX >> 8);
        pcVar1 = unaff_EBX + -0x65ffbd8c;
        *pcVar1 = *pcVar1 + (char)param_1;
        if (*pcVar1 == '\0') {
          *unaff_EBX = *unaff_EBX + bVar9;
          bVar11 = *unaff_EBX == '\0';
          *(unkbyte10 *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar6,(char)param_1)) =
               in_ST0;
        }
        else {
          cVar10 = bVar9 + cVar10;
          piVar8 = (int *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar10,cVar7));
          bVar11 = true;
          if (cVar10 != '\0') {
            *(char *)((int)piVar8 + 0x4273) = *(char *)((int)piVar8 + 0x4273) + cVar7;
            *piVar8 = *piVar8 + iVar4;
            goto code_r0x00427549;
          }
        }
        if (!bVar11) {
          FUN_004272d0((undefined4 *)(unaff_retaddr + 6));
        }
        if (*(int *)(unaff_retaddr + 0xc) != 0) {
          FUN_00427350((undefined4 *)(unaff_retaddr + 0xc));
        }
        if (*(int *)(unaff_retaddr + 0x12) != 0) {
          FUN_004272d0((undefined4 *)(unaff_retaddr + 0x12));
        }
        if (*(int *)(unaff_retaddr + 0x18) != 0) {
          FUN_00427350((undefined4 *)(unaff_retaddr + 0x18));
        }
        if (*(int *)(unaff_retaddr + 0x1e) != 0) {
          FUN_004272d0((undefined4 *)(unaff_retaddr + 0x1e));
        }
        piVar8 = (int *)(unaff_retaddr + 0x24);
        if (*piVar8 != 0) {
          FUN_00427350(piVar8);
        }
        if (*(int *)(unaff_retaddr + 6) != 0) {
          iVar4 = FUN_004271e0(in_stack_00000014,unaff_retaddr[10],unaff_retaddr[10],
                               unaff_retaddr[0x16],unaff_retaddr[0x1c],unaff_retaddr[0x22],
                               unaff_retaddr[0x28],*unaff_retaddr);
          if (iVar4 == 0) {
            unaff_retaddr[6] = '\0';
            unaff_retaddr[7] = '\0';
            unaff_retaddr[8] = '\0';
            unaff_retaddr[9] = '\0';
          }
          else {
            unaff_EBX = (char *)0x1;
          }
        }
        if (*(int *)(unaff_retaddr + 0xc) != 0) {
          iVar4 = FUN_004271e0(in_stack_00000014,unaff_retaddr[0x10],unaff_retaddr[0x10],
                               unaff_retaddr[0x16],unaff_retaddr[0x1c],unaff_retaddr[0x22],
                               unaff_retaddr[0x28],*unaff_retaddr);
          if (iVar4 == 0) {
            unaff_retaddr[0xc] = '\0';
            unaff_retaddr[0xd] = '\0';
            unaff_retaddr[0xe] = '\0';
            unaff_retaddr[0xf] = '\0';
          }
          else {
            unaff_EBX = (char *)0x1;
          }
        }
        if (*(int *)(unaff_retaddr + 0x12) != 0) {
          iVar4 = FUN_004271e0(in_stack_00000014,unaff_retaddr[10],unaff_retaddr[0x10],
                               unaff_retaddr[0x16],unaff_retaddr[0x16],unaff_retaddr[0x22],
                               unaff_retaddr[0x28],*unaff_retaddr);
          if (iVar4 == 0) {
            unaff_retaddr[0x12] = '\0';
            unaff_retaddr[0x13] = '\0';
            unaff_retaddr[0x14] = '\0';
            unaff_retaddr[0x15] = '\0';
          }
          else {
            unaff_EBX = (char *)0x1;
          }
        }
        if (*(int *)(unaff_retaddr + 0x18) != 0) {
          iVar4 = FUN_004271e0(in_stack_00000014,unaff_retaddr[10],unaff_retaddr[0x10],
                               unaff_retaddr[0x1c],unaff_retaddr[0x1c],unaff_retaddr[0x22],
                               unaff_retaddr[0x28],*unaff_retaddr);
          if (iVar4 == 0) {
            unaff_retaddr[0x18] = '\0';
            unaff_retaddr[0x19] = '\0';
            unaff_retaddr[0x1a] = '\0';
            unaff_retaddr[0x1b] = '\0';
          }
          else {
            unaff_EBX = (char *)0x1;
          }
        }
        if (*(int *)(unaff_retaddr + 0x1e) != 0) {
          iVar4 = FUN_004271e0(in_stack_00000014,unaff_retaddr[10],unaff_retaddr[0x10],
                               unaff_retaddr[0x16],unaff_retaddr[0x1c],unaff_retaddr[0x22],
                               unaff_retaddr[0x22],*unaff_retaddr);
          if (iVar4 == 0) {
            unaff_retaddr[0x1e] = '\0';
            unaff_retaddr[0x1f] = '\0';
            unaff_retaddr[0x20] = '\0';
            unaff_retaddr[0x21] = '\0';
          }
          else {
            unaff_EBX = (char *)0x1;
          }
        }
        if (*piVar8 != 0) {
          iVar4 = FUN_004271e0(in_stack_00000014,unaff_retaddr[10],unaff_retaddr[0x10],
                               unaff_retaddr[0x16],unaff_retaddr[0x1c],unaff_retaddr[0x28],
                               unaff_retaddr[0x28],*unaff_retaddr);
          if (iVar4 == 0) {
            *piVar8 = 0;
          }
          else {
            unaff_EBX = (char *)0x1;
          }
        }
        if (unaff_EBX == (char *)0x0) {
          unaff_retaddr[2] = '\0';
          unaff_retaddr[3] = '\0';
          unaff_retaddr[4] = '\0';
          unaff_retaddr[5] = '\0';
        }
        return *(undefined4 *)(unaff_retaddr + 2);
      }
    }
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return uVar3;
  }
code_r0x00427549:
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return uVar3;
}


