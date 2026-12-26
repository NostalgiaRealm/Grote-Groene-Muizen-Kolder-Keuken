
/* ==== FUN_004e4310 @ 004e4310 ==== 
 * signature: undefined __stdcall FUN_004e4310(void)
 * body: 004e4310-004e4439
 */

void FUN_004e4310(void)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  short local_11c;
  short local_11a;
  int local_118;
  int local_114 [3];
  byte local_108 [264];
  
  uVar3 = FUN_004e8260(7);
  if (uVar3 == 0) goto LAB_004e4394;
  if (DAT_0051087c < 1) {
    FUN_004ddfe0(0x15);
    return;
  }
  piVar5 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  iVar6 = *piVar5;
  puVar1 = (undefined4 *)piVar5[1];
  if (iVar6 == 4) {
    local_11c = (short)((uint)puVar1 >> 0x10);
    if (local_11c == 0) {
      local_11c = 1;
    }
    local_11a = (short)puVar1;
    if (local_11a != 0) {
      if (local_11a < 0) {
        local_11a = local_11a + 1;
      }
      goto LAB_004e43af;
    }
    local_11c = 0;
    iVar6 = 0;
    iVar7 = 0;
  }
  else {
    if (iVar6 != 1) {
      FUN_004ddfe0(0x13);
      return;
    }
    FUN_00414420(puVar1,local_108);
    local_11c = 0;
    cVar2 = FUN_004ec1f0(local_108,&local_11c);
    if (cVar2 == '\0') {
      FUN_004ddfe0(0x2c);
      return;
    }
LAB_004e43af:
    local_114[0] = 1;
    local_118 = 0x1c;
    uVar4 = FUN_004de990(2,4,&local_118);
    if ((char)uVar4 == '\0') {
      return;
    }
    uVar4 = FUN_004de990(3,4,local_114);
    iVar6 = local_118;
    iVar7 = local_114[0];
    if ((char)uVar4 == '\0') {
      return;
    }
  }
  FUN_004ec3b0(&local_11c,(char)iVar6,(short)iVar7);
LAB_004e4394:
  FUN_004106f0((int *)0x0);
  return;
}


