
/* ==== FUN_1398_033c @ 1398:033c ==== 
 * signature: undefined __stdcall16far FUN_1398_033c(void)
 * body: 1398:033c-1398:03ce;1398:03d0-1398:03e7
 */

int __stdcall16far FUN_1398_033c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1;
  if (DAT_1610_0b36 != '\0') {
    FUN_1450_37be(piVar1 + 0x12,param_1._2_2_);
  }
  if (piVar1[5] == 0) {
    iVar2 = FUN_1008_132e(piVar1 + 0x12,param_1._2_2_,0x8302,0x1800010);
    *param_1 = iVar2;
    if (iVar2 != -1) goto LAB_1398_03bd;
    iVar2 = FUN_1008_132e((int *)CONCAT22(param_1._2_2_,piVar1 + 0x12),0x8300,0x1800010);
  }
  else {
    iVar2 = FUN_1008_132e();
  }
  *param_1 = iVar2;
LAB_1398_03bd:
  if (*param_1 == -1) {
    iVar2 = FUN_1398_028a();
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    iVar2 = FUN_11c0_0624(param_1);
  }
  return iVar2;
}


