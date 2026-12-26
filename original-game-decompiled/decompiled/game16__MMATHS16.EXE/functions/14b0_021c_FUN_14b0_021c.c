
/* ==== FUN_14b0_021c @ 14b0:021c ==== 
 * signature: undefined __stdcall16far FUN_14b0_021c(void)
 * body: 14b0:021c-14b0:02b8
 */

void __stdcall16far FUN_14b0_021c(long param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  if (param_2 < -0x47) {
    if ((-0x81 < param_2) && ((param_2 < -0x7f || (-0x7b < param_2)))) {
      *(byte *)((int)param_3 + 0x16f8) = *(byte *)((int)param_3 + 0x16f8) | 0x20;
      *(int *)((int)param_3 + 0x12b8) = param_2;
      *(int *)((int)param_3 + 0x12ba) = param_2 >> 0xf;
      if ((param_2 == -0x79) || (param_2 == -0x7a)) {
        FUN_1108_0038(-0x78 - param_2);
      }
      if ((DAT_1610_2e35 != '\0') && (param_2 == -0x80)) {
        *(byte *)((int)param_3 + 0x16f8) = *(byte *)((int)param_3 + 0x16f8) & 0xdf;
        *(byte *)((int)param_3 + 0x16f8) = *(byte *)((int)param_3 + 0x16f8) | 0x40;
        *(long *)((int)param_3 + 0x12b8) = param_1 + 0x1e;
        return;
      }
    }
  }
  else {
    *(byte *)((int)param_3 + 0x16f8) = *(byte *)((int)param_3 + 0x16f8) | 0x40;
    uVar1 = param_2 * -0x3c;
    *(int *)((int)param_3 + 0x12b8) = uVar1 + (uint)param_1;
    *(int *)((int)param_3 + 0x12ba) =
         ((int)uVar1 >> 0xf) + param_1._2_2_ + (uint)CARRY2(uVar1,(uint)param_1);
  }
  return;
}


