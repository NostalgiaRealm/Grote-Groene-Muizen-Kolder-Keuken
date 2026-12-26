
/* ==== FUN_00457430 @ 00457430 ==== 
 * signature: uint * __stdcall FUN_00457430(void)
 * body: 00457430-0045752c
 */

uint * FUN_00457430(void)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *local_28;
  undefined1 local_24 [16];
  undefined4 local_14;
  uint *local_10;
  
  local_28 = (uint *)FUN_00410fa0(0x3c4,5);
  if (local_28 != (uint *)0x0) {
    puVar2 = (uint *)FUN_00412cc0(10000);
    if (puVar2 == (uint *)0x0) {
      FUN_00410cf0(&local_28);
    }
    else {
      cVar1 = FUN_00458e70();
      if (cVar1 == '\0') {
        FUN_00410cf0(&local_28);
      }
      FUN_00414330(puVar2);
    }
  }
  if (local_28 != (uint *)0x0) {
    puVar4 = (undefined4 *)*local_28;
    for (iVar3 = 0xf1; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    FUN_00401360(local_28);
    local_10 = local_28;
    local_14 = 0;
    FUN_00426100((int)local_24);
    FUN_00450a70(DAT_005125f0,0);
    FUN_00451190();
    FUN_00459a40((int *)(*(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166 + *DAT_0051a670 + -0x138),
                 (byte *)0x0,2,1);
    *(undefined1 *)((int)DAT_005125f0 + 0x45) = 1;
    FUN_00426170((int)local_24);
  }
  return local_28;
}


