
/* ==== FUN_00438ace @ 00438ace ==== 
 * signature: undefined __fastcall FUN_00438ace(uint param_1, char * param_2)
 * body: 00438ace-00438acf
 */

void __fastcall FUN_00438ace(uint param_1,char *param_2)

{
  byte bVar1;
  uint uVar3;
  byte bVar4;
  code *pcVar5;
  undefined3 uVar6;
  char cVar7;
  undefined4 in_EAX;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  int unaff_EBX;
  int iVar12;
  undefined4 *puVar13;
  char *pcVar14;
  uint *puVar15;
  int *piVar16;
  bool bVar17;
  float10 in_ST0;
  byte bVar2;
  
  *(short *)(param_1 + 0x8a0b0043) = (short)in_ST0;
  iVar12 = unaff_EBX + 1;
  puVar13 = (undefined4 *)
            CONCAT22((short)((uint)iVar12 >> 0x10),
                     CONCAT11((char)((uint)iVar12 >> 8) + (char)iVar12,(char)iVar12));
  *puVar13 = in_EAX;
  uVar3 = *(uint *)(param_2 + -0x75cbffbd);
  iVar12 = (int)puVar13 + 1;
  puVar13 = (undefined4 *)
            CONCAT22((short)((uint)iVar12 >> 0x10),
                     CONCAT11((char)((uint)iVar12 >> 8) + (char)iVar12,(char)iVar12));
  *puVar13 = in_EAX;
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  pcVar14 = (char *)((int)puVar13 + 1);
  cVar7 = (char)(param_1 | uVar3);
  *pcVar14 = *pcVar14 + cVar7;
  iVar12 = (int)puVar13 + 2;
  puVar15 = (uint *)CONCAT22((short)((uint)iVar12 >> 0x10),
                             CONCAT11((char)((uint)iVar12 >> 8) + (char)iVar12,(char)iVar12));
  *puVar15 = CONCAT31(uVar6,*pcVar14) ^ 0x8a;
  pcVar14 = (char *)((int)puVar15 + 1);
  *pcVar14 = *pcVar14 + cVar7;
  puVar8 = (uint *)(CONCAT31(uVar6,*pcVar14) ^ 0x8a);
  iVar12 = (int)puVar15 + 2;
  puVar13 = (undefined4 *)
            CONCAT22((short)((uint)iVar12 >> 0x10),
                     CONCAT11((char)((uint)iVar12 >> 8) + (char)iVar12,(char)iVar12));
  *puVar13 = puVar8;
  pbVar10 = (byte *)(param_1 | uVar3 | *(uint *)(param_2 + -0x75cbffbd));
  piVar16 = (int *)((int)puVar13 + 1);
  pbVar10[0x438a] = pbVar10[0x438a] + (char)((uint)in_EAX >> 8);
  cVar7 = (char)puVar8;
  *pbVar10 = *pbVar10 + cVar7;
  uVar3 = *puVar8;
  *puVar8 = (uint)(param_2 + *puVar8);
  bVar11 = (byte)param_2;
  bVar4 = (byte)*puVar8 + bVar11;
  bVar17 = CARRY1((byte)*puVar8,bVar11) || CARRY1(bVar4,CARRY4(uVar3,(uint)param_2));
  *(byte *)puVar8 = bVar4 + CARRY4(uVar3,(uint)param_2);
  uVar3 = *puVar8;
  bVar4 = (byte)*puVar8 + bVar11;
  *(byte *)puVar8 = bVar4 + bVar17;
  *param_2 = *param_2 + cVar7 + (CARRY1((byte)uVar3,bVar11) || CARRY1(bVar4,bVar17));
  iVar12 = CONCAT31(uVar6,cVar7 + *(char *)piVar16) + *piVar16;
  pbVar9 = (byte *)CONCAT31((int3)((uint)iVar12 >> 8),(char)iVar12 + '\x05');
  *pbVar10 = *pbVar10 | (byte)pbVar10;
  bVar11 = bVar11 | *pbVar9;
  bVar4 = *pbVar9;
  *pbVar9 = *pbVar9 + bVar11;
  bVar1 = *pbVar9;
  bVar2 = *pbVar9;
  *pbVar9 = bVar2 + bVar11 + CARRY1(bVar4,bVar11);
  *(byte *)piVar16 =
       *(char *)piVar16 + (byte)pbVar10 +
       (CARRY1(bVar1,bVar11) || CARRY1(bVar2 + bVar11,CARRY1(bVar4,bVar11)));
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


