
/* ==== FUN_004e4440 @ 004e4440 ==== 
 * signature: undefined __stdcall FUN_004e4440(void)
 * body: 004e4440-004e45e8
 */

void FUN_004e4440(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  longlong lVar6;
  short sVar7;
  undefined4 local_118;
  undefined4 local_114;
  int local_110;
  undefined4 *local_10c;
  byte local_108 [264];
  
  sVar7 = DAT_0051087c;
  local_118 = CONCAT22(local_118._2_2_,1);
  if (DAT_0051087c < 1) {
    FUN_004ddfe0(0x15);
    return;
  }
  iVar2 = (int)DAT_0051087c;
  piVar3 = (int *)(*DAT_0051086c + iVar2 * -8 + DAT_00510874);
  local_110 = *piVar3;
  puVar4 = (undefined4 *)piVar3[1];
  if (DAT_005108fc != 0) {
    return;
  }
  local_10c = puVar4;
  if (local_110 != 4) {
    if (local_110 != 9) {
      if (local_110 == 6) {
        cVar1 = (**(code **)(*(int *)*puVar4 + 0x14))(puVar4,&local_114);
        if (cVar1 != '\0') {
          local_118 = FUN_004ea360(local_114);
LAB_004e458b:
          FUN_004ec060(0,&local_118);
          goto LAB_004e45d8;
        }
LAB_004e45d1:
        sVar7 = 0x13;
      }
      else {
        if (local_110 != 1) goto LAB_004e45d1;
        FUN_00414420(puVar4,local_108);
        local_118 = local_118 & 0xffff0000;
        FUN_004ea690(local_108,(short *)&local_118);
        if (0 < local_118._2_2_) goto LAB_004e458b;
        sVar7 = 0x2d;
      }
      FUN_004ddfe0(sVar7);
      goto LAB_004e45d8;
    }
    lVar6 = __ftol();
    puVar4 = (undefined4 *)lVar6;
  }
  if (puVar4 == (undefined4 *)0x0) {
    local_118 = local_118 & 0xffff;
    FUN_004ec060(0,&local_118);
    goto LAB_004e45d8;
  }
  local_114 = 0;
  if (sVar7 < 2) {
LAB_004e4548:
    local_118 = 0;
  }
  else {
    iVar2 = *DAT_0051086c + iVar2 * -8 + DAT_00510874;
    local_110 = *(int *)(iVar2 + 8);
    local_10c = *(undefined4 **)(iVar2 + 0xc);
    if ((local_110 == 4) && (local_10c == (undefined4 *)0x0)) goto LAB_004e4548;
    local_118 = local_118 & 0xffff0000;
    uVar5 = FUN_004177d0(&local_110,FUN_0043abc0,(short *)&local_118,0x2d);
    if ((char)uVar5 == '\0') {
      return;
    }
  }
  FUN_004ec060((short)puVar4,&local_118);
LAB_004e45d8:
  FUN_004106f0((int *)0x0);
  return;
}


