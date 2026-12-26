
/* ==== FUN_00415ce0 @ 00415ce0 ==== 
 * signature: uint __stdcall FUN_00415ce0(uint * param_1, uint param_2, uint * param_3)
 * body: 00415ce0-00415d59
 */

uint FUN_00415ce0(uint *param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = param_1 + 1;
  if ((*puVar1 == 0) || ((int)*param_1 < (int)param_2)) {
    FUN_00410cf0(puVar1);
    *param_1 = 0x780;
    if (0x77f < (int)param_2) {
      *param_1 = param_2;
    }
    uVar2 = FUN_00410fa0(*param_1,1);
    *puVar1 = uVar2;
    DAT_005125be = DAT_0051bc2c;
    if (*puVar1 == 0) {
      *param_1 = 0;
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = *param_1;
  }
  if ((uint *)*puVar1 != (uint *)0x0) {
    uVar2 = FUN_00401360((uint *)*puVar1);
    return uVar2;
  }
  return 0;
}


