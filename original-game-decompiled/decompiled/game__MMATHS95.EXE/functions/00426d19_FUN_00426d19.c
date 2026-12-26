
/* ==== FUN_00426d19 @ 00426d19 ==== 
 * signature: undefined4 __fastcall FUN_00426d19(int * param_1, int param_2)
 * body: 00426d19-00426d1b
 */

undefined4 __fastcall FUN_00426d19(int *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  char cVar8;
  int in_EAX;
  undefined3 uVar9;
  char *pcVar5;
  int iVar6;
  uint *puVar7;
  char cVar10;
  char cVar11;
  short sVar12;
  int *piVar13;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  
  sVar12 = (short)param_2;
  uVar3 = in(sVar12);
  *unaff_EDI = uVar3;
  pcVar1 = (char *)(in_EAX + 0x6ca40042 + unaff_EBP * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(in_EAX + 0x6cb40042 + unaff_EBP * 2);
  cVar11 = (char)((uint)param_1 >> 8);
  *pcVar1 = *pcVar1 + cVar11;
  uVar3 = in(sVar12 + 3);
  unaff_EDI[1] = uVar3;
  uVar3 = in(sVar12 + 4);
  unaff_EDI[2] = uVar3;
  cVar10 = (char)param_1;
  uVar3 = in(sVar12 + 5);
  unaff_EDI[3] = uVar3;
  cVar8 = (char)((uint)&stack0x00000000 >> 8) + cVar10;
  uVar3 = in(sVar12 + 6);
  unaff_EDI[4] = uVar3;
  uVar9 = (undefined3)
          (CONCAT22((short)((uint)&stack0x00000000 >> 0x10),CONCAT11(cVar8,cVar10)) >> 8);
  uVar3 = in((short)(param_2 + 7));
  unaff_EDI[5] = uVar3;
  uVar3 = in(sVar12 + 8);
  unaff_EDI[6] = uVar3;
  uVar3 = in(sVar12 + 9);
  unaff_EDI[7] = uVar3;
  uVar3 = in(sVar12 + 10);
  unaff_EDI[8] = uVar3;
  uVar3 = in((short)(param_2 + 0xb));
  unaff_EDI[9] = uVar3;
  cVar8 = cVar10 + (char)(param_2 + 7) + (char)unaff_EBX + cVar8 + cVar11 +
          (char)((uint)(param_2 + 0xb) >> 8) + (char)((uint)unaff_EBX >> 8);
  pcVar5 = (char *)CONCAT31(uVar9,cVar8);
  uVar3 = in(sVar12 + 0xc);
  unaff_EDI[10] = uVar3;
  *pcVar5 = *pcVar5 + cVar8;
  uVar4 = in(sVar12 + 0xd);
  *(undefined4 *)(unaff_EDI + 0xb) = uVar4;
  pcVar1 = (char *)(in_EAX + 0x6d000042 + unaff_EBP * 2);
  *pcVar1 = *pcVar1 + (char)((uint)(param_2 + 0xe) >> 8);
  piVar13 = (int *)(param_2 + 0xf);
  *(char *)(unaff_EBX + 0x109b) = (char)unaff_EBX[0x109b] + cVar10;
  *pcVar5 = *pcVar5 + cVar8;
  *(char *)param_1 = (char)*param_1 + cVar8;
  *param_1 = (int)(pcVar5 + *param_1);
  *param_1 = (int)(pcVar5 + *param_1);
  *piVar13 = (int)(pcVar5 + *piVar13);
  iVar6 = CONCAT31(uVar9,cVar8 + *(char *)piVar13 + (char)*unaff_EBX) + *unaff_EBX + *unaff_EBX +
          *unaff_EBX;
  puVar7 = (uint *)(iVar6 + *(int *)(iVar6 + 0x9080706) | 0xe0e0d0d);
  *(char *)puVar7 = (char)*puVar7 + (char)puVar7;
  *(char *)(unaff_ESI + 0x3d) = *(char *)(unaff_ESI + 0x3d) + (char)((uint)puVar7 >> 8);
  uVar2 = *puVar7;
  *puVar7 = (uint)(*puVar7 + (int)puVar7);
  return CONCAT31((int3)((uint)puVar7 >> 8),CARRY4(uVar2,(uint)puVar7));
}


