
/* ==== FUN_004a1200 @ 004a1200 ==== 
 * signature: undefined __stdcall FUN_004a1200(undefined4 * param_1)
 * body: 004a1200-004a1370
 */

void FUN_004a1200(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  byte local_220 [264];
  int local_118 [70];
  
  piVar1 = (int *)*param_1;
  uVar4 = FUN_0049f3e0(piVar1[8],'\x0f',2);
  DAT_005125be = 0;
  cVar2 = FUN_004a07e0((int)piVar1);
  if (cVar2 != '\0') {
    return;
  }
  if ((*(byte *)(piVar1 + 3) & 0x40) != 0) {
    return;
  }
  uVar5 = FUN_004503d0(piVar1,param_1[1],local_118);
  sVar3 = (short)uVar5;
  if (sVar3 == 0) {
    FUN_00427a30(local_118,local_220);
    iVar6 = FUN_004c7fe0(local_118);
    bVar7 = iVar6 == 0x2e4d4f56;
    bVar8 = iVar6 == 0x2e415649;
    if (!bVar8) {
      FUN_0049f410((uint *)(piVar1 + 8),'\x0f',2,0);
      sVar3 = FUN_004b0e20((int)piVar1,local_118);
      if (sVar3 == 0) {
        bVar7 = true;
      }
    }
    if (bVar7) {
      FUN_004c8600((uint *)(piVar1 + 8),5,'\x01');
    }
    else {
      FUN_0049f410((uint *)(piVar1 + 8),'\x0f',2,1);
      sVar3 = FUN_004b01b0((int)piVar1,local_118);
      if (sVar3 == 0) {
        bVar8 = true;
      }
    }
    if ((!bVar7) && (!bVar8)) {
      sVar3 = -0x2b;
      FUN_0049f410((uint *)(piVar1 + 8),'\x0f',2,(int)(short)uVar4);
    }
    if (sVar3 == 0) {
      uVar5 = FUN_0049f3e0(piVar1[8],'\x0f',2);
      if (uVar5 != (int)(short)uVar4) {
        FUN_004421c0(param_1[1],4);
      }
      goto LAB_004a135f;
    }
  }
  *(byte *)(piVar1 + 3) = *(byte *)(piVar1 + 3) | 0x40;
  DAT_005125be = sVar3;
LAB_004a135f:
  FUN_0040b170();
  return;
}


