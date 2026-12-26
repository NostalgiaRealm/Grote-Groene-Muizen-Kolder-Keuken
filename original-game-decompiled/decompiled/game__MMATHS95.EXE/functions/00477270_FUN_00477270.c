
/* ==== FUN_00477270 @ 00477270 ==== 
 * signature: undefined4 __stdcall FUN_00477270(undefined4 param_1, int * param_2)
 * body: 00477270-00477402
 */

undefined4 FUN_00477270(undefined4 param_1,int *param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  undefined1 **ppuVar5;
  short sVar6;
  short local_a;
  undefined1 *local_8;
  undefined1 *local_4;
  
  puVar4 = (undefined1 *)(*param_2 + 6);
  if ((DAT_005184f8 != (int *)0x0) && ((undefined1 *)*DAT_005184f8 != (undefined1 *)0x0)) {
    sVar6 = 0x7fff;
    ppuVar5 = &local_8;
    local_8 = puVar4;
    local_4 = (undefined1 *)*DAT_005184f8;
    iVar1 = FUN_004010e0((int)DAT_005184f8);
    FUN_00415b70((int *)&local_4,iVar1,ppuVar5,sVar6);
    *local_8 = *local_4;
    return 1;
  }
  if (DAT_005184f4 == 0) {
    FUN_00477210();
  }
  local_8._0_2_ = 0;
  do {
    local_a = 0;
    local_4 = (undefined1 *)CONCAT22(local_4._2_2_,(short)local_8 << 10);
    do {
      uVar2 = 0;
      do {
        iVar1 = (int)(short)uVar2;
        uVar3 = local_a << 5 | (short)local_8 << 10 | uVar2;
        uVar2 = uVar2 + 1;
        puVar4[uVar3] =
             (int)(short)(&DAT_0050e6c0)[iVar1] + (int)(short)(&DAT_0050e740)[local_a] +
             (int)(short)(&DAT_0050e700)[(short)local_8] < 0x60e;
      } while ((short)uVar2 < 0x20);
      local_a = local_a + 1;
    } while (local_a < 0x20);
    local_8._0_2_ = (short)local_8 + 1;
  } while ((short)local_8 < 0x20);
  if (DAT_005184f8 == (int *)0x0) {
    DAT_005184f8 = FUN_0040ac10(2000);
  }
  else {
    FUN_0041ee20(DAT_005184f8,2000);
  }
  if ((DAT_005184f8 != (int *)0x0) && (*DAT_005184f8 != 0)) {
    local_8 = (undefined1 *)*DAT_005184f8;
    local_4 = puVar4;
    FUN_00493f40(&local_4,&local_8,0x7fff);
    *local_8 = *local_4;
    local_8 = local_8 + 1;
    FUN_0041ee20(DAT_005184f8,(int)local_8 - *DAT_005184f8);
  }
  return 1;
}


