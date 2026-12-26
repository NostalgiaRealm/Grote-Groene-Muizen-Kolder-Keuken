
/* ==== FUN_004239f1 @ 004239f1 ==== 
 * signature: undefined __fastcall FUN_004239f1(char * param_1, int * param_2)
 * body: 004239f1-004239f3
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00423a60) overlaps instruction at (ram,0x00423a5f)
    */

void __fastcall FUN_004239f1(char *param_1,int *param_2)

{
  uint uVar1;
  code *pcVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *extraout_ECX;
  char *extraout_ECX_00;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  undefined1 unaff_BL;
  char unaff_BH;
  bool bVar10;
  undefined8 uVar11;
  
  uVar11 = CONCAT44(param_2,in_EAX);
  *param_1 = *param_1 >> 2;
  pcVar2 = (code *)swi(4);
  if (SBORROW4(*param_2,in_EAX)) {
    uVar11 = (*pcVar2)();
    param_1 = extraout_ECX;
  }
  iVar8 = (int)((ulonglong)uVar11 >> 0x20);
  puVar7 = (uint *)(iVar8 + 1);
  iVar3 = CONCAT22((short)((ulonglong)uVar11 >> 0x10),
                   CONCAT11(unaff_BL,(char)uVar11 + (char)((ulonglong)uVar11 >> 8) * '9'));
  if (param_1 == (char *)0x0) {
    cRamb9004239 = cRamb9004239 + unaff_BH + (char)in_EAX;
    cRam04030201 = cRam04030201 + (char)puVar7;
    *puVar7 = *puVar7;
    uVar1 = (uint)(0xeaeaeaea < iVar3 + 0x8150706U);
    uVar4 = iVar3 + 0x323f3130U + uVar1;
    uVar1 = (uint)(0xeaeaeaea < iVar3 + 0x1d2a1c1bU || CARRY4(iVar3 + 0x323f3130U,uVar1));
    uVar6 = uVar4 + 0x100f0e15;
    uVar5 = uVar6 + uVar1;
    uVar1 = (uint)(0xeff0f1ea < uVar4 || CARRY4(uVar6,uVar1));
    uVar6 = uVar5 + 0x15131211;
    bVar10 = 0xeaecedee < uVar5 || CARRY4(uVar6,uVar1);
    uVar6 = uVar6 + uVar1;
  }
  else {
    iVar8 = iVar8 + 2;
    piVar9 = (int *)CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 + (char)((uint)param_1 >> 8));
    uVar11 = CONCAT44(piVar9,iVar3);
    *param_1 = *param_1 >> 2;
    pcVar2 = (code *)swi(4);
    if (SBORROW4(*piVar9,iVar3)) {
      uVar11 = (*pcVar2)();
      param_1 = extraout_ECX_00;
    }
    puVar7 = (uint *)((int)((ulonglong)uVar11 >> 0x20) + 1);
    uVar6 = CONCAT22((short)((ulonglong)uVar11 >> 0x10),
                     CONCAT11(unaff_BL,(char)uVar11 + (char)((ulonglong)uVar11 >> 8) * '9'));
    bVar10 = *puVar7 < uVar6;
    if (param_1 != (char *)0x0) {
      *param_1 = *param_1 >> 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar4 = uVar6 + 0x15151515 + (uint)bVar10;
  uVar1 = (uint)(0xeaeaeaea < uVar6 || CARRY4(uVar6 + 0x15151515,(uint)bVar10));
  uVar6 = uVar4 + 0x15151515;
  uVar5 = uVar6 + uVar1;
  cRam15131211 = cRam15131211 + (char)puVar7 +
                 (0xf0f1eaea < uVar5 ||
                 CARRY4(uVar5 + 0xf0e1515,(uint)(0xeaeaeaea < uVar4 || CARRY4(uVar6,uVar1))));
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


