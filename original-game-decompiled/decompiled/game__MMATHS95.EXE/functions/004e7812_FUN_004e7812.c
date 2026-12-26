
/* ==== FUN_004e7812 @ 004e7812 ==== 
 * signature: undefined __fastcall FUN_004e7812(uint * param_1, int * param_2)
 * body: 004e7812-004e7813
 */

/* WARNING: Instruction at (ram,0x004e7876) overlaps instruction at (ram,0x004e7875)
    */

void __fastcall FUN_004e7812(uint *param_1,int *param_2)

{
  byte *pbVar1;
  char *pcVar2;
  code *pcVar3;
  uint uVar4;
  char cVar5;
  char *in_EAX;
  int iVar6;
  byte bVar7;
  byte bVar8;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  bool in_CF;
  bool in_ZF;
  bool bVar9;
  longlong lVar10;
  int *in_stack_00000114;
  int *piVar11;
  
  cVar5 = (char)in_EAX;
  if (in_CF || in_ZF) {
    *in_EAX = *in_EAX + cVar5;
    *in_EAX = *in_EAX + cVar5;
    in_EAX = (char *)*unaff_ESI;
    bVar9 = in_EAX == (char *)0x1;
code_r0x004e7871:
    if (bVar9) {
      piVar11 = (int *)&stack0x00000008;
      param_1 = (uint *)unaff_ESI[1];
      goto code_r0x004e7885;
    }
    if (in_EAX == (char *)0x4) {
      iVar6 = unaff_ESI[1];
    }
    else {
      if (in_EAX != (char *)0x9) goto LAB_004e78c2;
      lVar10 = __ftol();
      iVar6 = (int)lVar10;
    }
    iVar6 = FUN_004ef280(in_stack_00000114,iVar6);
  }
  else {
    pcVar2 = (char *)((int)unaff_ESI * 3 + 0x4e);
    bVar7 = (byte)((uint)param_2 >> 8);
    *pcVar2 = *pcVar2 + bVar7;
    pbVar1 = (byte *)((int)param_1 + -0x2affb18a);
    bVar8 = *pbVar1;
    *pbVar1 = *pbVar1 + (byte)param_2;
    bVar9 = *pbVar1 == 0;
    if (CARRY1(bVar8,(byte)param_2) || bVar9) goto code_r0x004e7871;
    uVar4 = *param_1;
    bVar8 = (byte)unaff_EBX;
    *(byte *)param_1 = (char)*param_1 + bVar8;
    if (!CARRY1((byte)uVar4,bVar8) && (char)*param_1 != '\0') {
      *(int *)(unaff_EBX + 0x297409f8) =
           *(int *)(unaff_EBX + 0x297409f8) - CONCAT31((int3)((uint)in_EAX >> 8),cVar5 + 't');
      goto LAB_004e78c2;
    }
    in_EAX[0x77] = in_EAX[0x77] + bVar8;
    *(char *)(unaff_EBP + 0x77) = *(char *)(unaff_EBP + 0x77) + bVar7;
    pbVar1 = (byte *)(unaff_EBP + -0x2dffb189);
    bVar8 = *pbVar1;
    *pbVar1 = *pbVar1 + bVar7;
    piVar11 = unaff_EDI;
    if (CARRY1(bVar8,bVar7) || *pbVar1 == 0) {
      *(char *)param_1 = (char)*param_1 + (char)param_1;
      if ((char)*param_1 < '\0') {
        return;
      }
      *in_EAX = *in_EAX + cVar5;
      *param_2 = (int)(in_EAX + *param_2);
      *param_1 = *param_1 | (uint)param_1;
      *param_1 = *param_1 | (uint)param_1;
      *param_1 = *param_1 | (uint)param_1;
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
code_r0x004e7885:
    FUN_00414420(param_1,(undefined1 *)piVar11);
    iVar6 = FUN_004ef210(in_stack_00000114,&stack0x00000008);
  }
  *unaff_EDI = iVar6;
LAB_004e78c2:
  if (*unaff_EDI == 0) {
    FUN_004ddfb0(0x28);
  }
  return;
}


