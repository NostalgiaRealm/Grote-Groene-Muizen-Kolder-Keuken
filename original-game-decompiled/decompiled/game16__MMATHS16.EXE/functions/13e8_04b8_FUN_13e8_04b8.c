
/* ==== FUN_13e8_04b8 @ 13e8:04b8 ==== 
 * signature: undefined __stdcall16far FUN_13e8_04b8(void)
 * body: 13e8:04b8-13e8:0578;13e8:057a-13e8:0600
 */

void __stdcall16far FUN_13e8_04b8(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar1 = ((int *)param_1)[6];
  iVar2 = ((int *)param_1)[7];
  if (iVar2 == 0 && iVar1 == 0) {
    if (((int *)param_1)[0xb] != 0xc) {
      return;
    }
    uVar9 = *(undefined4 *)((int *)param_1 + 4);
    uVar8 = 0;
    uVar7 = 0;
  }
  else {
    if (*(char *)(iVar1 + 0xe) != '\x05') {
      return;
    }
    piVar3 = (int *)*(int *)(iVar1 + 0x14);
    iVar1 = *(int *)(iVar1 + 0x16);
    iVar2 = ((int *)param_1)[0xb];
    if (iVar2 < 0) {
      return;
    }
    if (iVar2 < 2) {
      if (*(char *)0x913c != '\0') {
        FUN_1040_0edc();
      }
      if (iVar1 == 0 && piVar3 == (int *)0x0) {
        return;
      }
      FUN_1018_045e(piVar3,iVar1);
      cVar6 = FUN_1168_001e();
      if (cVar6 == '\0') {
        return;
      }
      FUN_10a0_24ba();
      FUN_1268_0c5a(*(undefined4 *)((int *)param_1 + 4),piVar3,iVar1);
      return;
    }
    if (iVar2 != 0xc) {
      return;
    }
    iVar2 = *param_1;
    iVar4 = ((int *)param_1)[1];
    if ((iVar1 != 0 || piVar3 != (int *)0x0) && (cVar6 = FUN_1050_2096(), cVar6 == '\0')) {
      iVar5 = *piVar3;
      iVar1 = piVar3[1];
      *(int *)(iVar2 + 0x12) = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4);
      *(int *)(iVar2 + 0x10) = *(int *)(iVar5 + 6) - *(int *)(iVar5 + 2);
    }
    uVar9 = *(undefined4 *)((int *)param_1 + 4);
    uVar8 = *(undefined4 *)(iVar2 + 0xc);
    uVar7 = CONCAT22(*(int *)(iVar2 + 0xe) + *(int *)(iVar2 + 0x12),
                     *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x10));
  }
  FUN_1010_0d48(uVar7,uVar8,uVar9);
  return;
}


