
/* ==== FUN_004e6cc0 @ 004e6cc0 ==== 
 * signature: undefined __stdcall FUN_004e6cc0(void)
 * body: 004e6cc0-004e6d9e
 */

void FUN_004e6cc0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_118 [3];
  uint *local_10c;
  byte local_108 [264];
  
  local_118[0] = 4;
  local_118[1] = 0;
  if (DAT_00510960 != (int *)0x0) {
    piVar2 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    iVar5 = *piVar2;
    puVar1 = (undefined4 *)piVar2[1];
    if (iVar5 != 1) {
      if (iVar5 != 4) {
        FUN_004ddfb0(10);
        return;
      }
      iVar5 = (int)puVar1 + -1;
      if (-1 < iVar5) {
        iVar4 = FUN_00459e10(DAT_00510960);
        if (iVar5 < iVar4) goto LAB_004e6d5e;
      }
      FUN_004ddfb0(0x36);
      return;
    }
    FUN_00414420(puVar1,local_108);
    uVar3 = FUN_0045a330(local_108,local_118 + 2);
    if ((char)uVar3 != '\0') {
      local_118[1] = 1;
      FUN_0040eb40(local_118[2],local_10c);
    }
  }
LAB_004e6d5e:
  FUN_004106f0(local_118);
  return;
}


