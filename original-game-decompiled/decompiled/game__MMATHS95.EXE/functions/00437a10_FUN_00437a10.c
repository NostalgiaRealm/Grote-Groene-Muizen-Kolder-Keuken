
/* ==== FUN_00437a10 @ 00437a10 ==== 
 * signature: undefined4 __stdcall FUN_00437a10(int param_1, uint * param_2, short param_3, undefined4 param_4)
 * body: 00437a10-00437b80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00437a10(int param_1,uint *param_2,short param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  ushort uVar3;
  double local_8;
  
  if ((param_1 != 1) || (DAT_00510878 != 1)) {
    uVar2 = FUN_00448b60((byte *)&param_1);
    if (((char)uVar2 != '\0') && (uVar2 = FUN_00448b60((byte *)&DAT_00510878), (char)uVar2 != '\0'))
    {
      local_8 = *(double *)*param_2 - *(double *)*_DAT_0051087c;
      if (0.0 <= local_8) {
        if (0.0 < local_8) {
          local_8 = 1.0;
        }
      }
      else {
        local_8 = -1.0;
      }
      uVar3 = (double)(int)param_3 == local_8 ^ (ushort)param_4;
      goto LAB_00437b3c;
    }
    if (param_3 == 0) {
      if ((param_1 == 2) || (DAT_00510878 == 2)) {
        uVar3 = _DAT_0051087c == param_2 ^ (ushort)param_4;
      }
      else {
        uVar3 = (_DAT_0051087c == param_2 && DAT_00510878 == param_1) ^ (ushort)param_4;
      }
      goto LAB_00437b3c;
    }
  }
  bVar1 = FUN_00437960(&param_1,&DAT_00510878,param_3,(byte)param_4);
  uVar3 = (ushort)(char)bVar1;
LAB_00437b3c:
  FUN_0040eb40(param_1,param_2);
  FUN_0040eb40(DAT_00510878,_DAT_0051087c);
  DAT_00510874 = DAT_00510874 + -8;
  _DAT_0051087c = (uint *)(int)(short)uVar3;
  DAT_00510878 = 4;
  return 0;
}


