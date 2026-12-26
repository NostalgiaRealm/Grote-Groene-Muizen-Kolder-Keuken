
/* ==== FUN_11d8_050a @ 11d8:050a ==== 
 * signature: undefined __stdcall16far FUN_11d8_050a(void)
 * body: 11d8:050a-11d8:0583
 */

undefined4 * __stdcall16far FUN_11d8_050a(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_1068_082c(2,param_1 << 3);
  if (((puVar3 != (undefined4 *)0x0) && (-1 < param_1)) &&
     ((0 < param_1._2_2_ || ((int)param_1 != 0)))) {
    iVar1 = 0;
    iVar2 = param_1._2_2_ + -1 + (uint)((int)param_1 != 0);
    do {
      do {
        *(undefined2 *)(iVar1 + (int)*puVar3 + 2) = 1;
        iVar1 = iVar1 + 8;
        param_1._0_2_ = (int)param_1 + -1;
      } while ((int)param_1 != 0);
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  return puVar3;
}


