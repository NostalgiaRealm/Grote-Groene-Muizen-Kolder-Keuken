
/* ==== FUN_00402012 @ 00402012 ==== 
 * signature: undefined __fastcall FUN_00402012(uint * param_1, undefined4 param_2)
 * body: 00402012-00402013
 */

/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_00402012(uint *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  uint uVar5;
  char cVar6;
  char cVar8;
  int *piVar7;
  char cVar9;
  char cVar11;
  int *piVar10;
  char cVar12;
  char cVar14;
  undefined4 unaff_EBX;
  undefined3 uVar15;
  int iVar13;
  int unaff_EBP;
  int unaff_EDI;
  RGBQUAD *pRVar16;
  int in_stack_00000013;
  int in_stack_0000001f;
  
  uVar1 = in((short)param_2);
  cVar8 = (char)((uint)param_1 >> 8);
  cVar9 = (char)param_2 + cVar8 * '\x06';
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),uVar1) + 4;
  iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),
                   CONCAT11((char)((uint)iVar2 >> 8) + cVar8,(char)iVar2)) + 2;
  iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),
                   CONCAT11((char)((uint)iVar2 >> 8) + cVar8,(char)iVar2));
  piVar10 = (int *)CONCAT31((int3)((uint)param_2 >> 8),cVar9);
  cVar12 = (char)unaff_EBX;
  cVar14 = (char)((uint)unaff_EBX >> 8) + cVar12;
  pcVar3 = (char *)(iVar2 + 4);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *param_1 = *param_1 | (uint)pcVar3;
  *param_1 = *param_1 + (int)param_1;
  cVar6 = (char)param_1 + (char)*param_1;
  puVar4 = (uint *)(pcVar3 + *(int *)(iVar2 + 0x907090a));
  *puVar4 = *puVar4 | CONCAT31((int3)((uint)param_1 >> 8),cVar6);
  *(char *)(unaff_EDI + 0x1f) = *(char *)(unaff_EDI + 0x1f) + cVar9;
  *(char *)((int)piVar10 + 0x1f) =
       *(char *)((int)piVar10 + 0x1f) + (char)((uint)((int)puVar4 + 2) >> 8);
  *(char *)(unaff_EBP + 0x1f) = *(char *)(unaff_EBP + 0x1f) + cVar8;
  cVar11 = (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBP + 0x1f) = *(char *)(unaff_EBP + 0x1f) + cVar11;
  *(char *)(unaff_EDI + 0x1f) = *(char *)(unaff_EDI + 0x1f) + cVar9;
  *(char *)(unaff_EBP + 0x1f) = *(char *)(unaff_EBP + 0x1f) + cVar14;
  piVar7 = (int *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar8 * '\x02',cVar6));
  uVar15 = (undefined3)(CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar14,cVar12)) >> 8);
  cVar12 = cVar12 + cVar11;
  pcVar3 = (char *)((int)puVar4 + 9);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *piVar7 = (int)(pcVar3 + *piVar7);
  *piVar10 = (int)(pcVar3 + *piVar10);
  iVar2 = CONCAT31((int3)((uint)pcVar3 >> 8),(char)pcVar3 + (char)*(int *)CONCAT31(uVar15,cVar12)) +
          *(int *)CONCAT31(uVar15,cVar12);
  iVar2 = iVar2 + *(int *)(iVar2 + 0x6080505);
  pcVar3 = (char *)(iVar2 + -0x5affbfe1);
  *pcVar3 = *pcVar3 + cVar12;
  iVar13 = CONCAT31(uVar15,cVar12 + cVar11);
  pcVar3 = (char *)(unaff_EDI + 0x1ff30040 + iVar13);
  *pcVar3 = *pcVar3 + cVar11;
  pcVar3 = (char *)(unaff_EDI + 0x1fc40040 + iVar13);
  *pcVar3 = *pcVar3 + cVar14;
  pcVar3 = (char *)(iVar2 + -0xcffbfe1);
  *pcVar3 = *pcVar3 + cVar9;
  pcVar3 = (char *)(CONCAT31(uVar15,cVar12 + cVar11 + cVar11) + 0x575608ec);
  *pcVar3 = *pcVar3 + (char)unaff_EBP + '\v';
  if (((*(short *)(in_stack_0000001f + 0xe) == -0x4000) &&
      (((DAT_00518d10 == 0 || (*(int *)(in_stack_0000001f + 0x34) != DAT_00518d10)) &&
       ((*(byte *)(in_stack_0000001f + 0x32) & 0x20) != 0)))) &&
     (*(int *)**(undefined4 **)(in_stack_0000001f + 0x2a) != *(int *)(in_stack_0000001f + 0x50))) {
    FUN_00401dc0(in_stack_0000001f,&stack0x00000013,(undefined4 *)&stack0x00000017);
    pRVar16 = (RGBQUAD *)(in_stack_00000013 + 0x28);
    FUN_00439220((uint *)pRVar16,in_stack_0000001f,*(short *)(in_stack_00000013 + 0xe));
    if ((*(byte *)(in_stack_0000001f + 0x33) & 4) != 0) {
      uVar5 = FUN_004392d0(*(short *)(in_stack_00000013 + 0xe));
      if ((short)uVar5 != 0) {
        FUN_00438f50(1,in_stack_0000001f,*(HGDIOBJ *)(in_stack_0000001f + 0x3c),uVar5 & 0xffff,
                     pRVar16);
      }
    }
    *(undefined4 *)(in_stack_0000001f + 0x50) =
         *(undefined4 *)**(undefined4 **)(in_stack_0000001f + 0x2a);
  }
  return;
}


