
/* ==== FUN_00449190 @ 00449190 ==== 
 * signature: undefined __stdcall FUN_00449190(void)
 * body: 00449190-00449288
 */

void FUN_00449190(void)

{
  int iVar1;
  double dVar2;
  undefined4 uVar3;
  int *piVar4;
  longlong lVar5;
  undefined8 local_18;
  int local_10;
  undefined4 *local_c;
  int local_8;
  undefined4 local_4;
  
  piVar4 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  iVar1 = *piVar4;
  if (iVar1 != 4) {
    local_10 = *piVar4;
    local_c = (undefined4 *)piVar4[1];
    uVar3 = FUN_00448b60((byte *)&local_10);
    piVar4 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    *piVar4 = local_10;
    piVar4[1] = (int)local_c;
    if ((char)uVar3 == '\0') {
      FUN_004ddfb0(8);
      return;
    }
    local_18 = *(double *)*local_c;
  }
  else {
    local_18 = (double)piVar4[1];
  }
  dVar2 = SQRT(local_18);
  local_18._0_4_ = SUB84(dVar2,0);
  local_18._4_4_ = (undefined4)((ulonglong)dVar2 >> 0x20);
  if (iVar1 != 4) {
    FUN_0044a450((undefined4)local_18,local_18._4_4_,&local_8);
  }
  else {
    local_8 = 4;
    lVar5 = FUN_00448a90(dVar2);
    local_4 = (undefined4)lVar5;
  }
  FUN_004106f0(&local_8);
  return;
}


