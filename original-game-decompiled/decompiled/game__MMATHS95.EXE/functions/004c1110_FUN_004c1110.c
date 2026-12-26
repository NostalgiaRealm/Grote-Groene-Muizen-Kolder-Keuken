
/* ==== FUN_004c1110 @ 004c1110 ==== 
 * signature: short __stdcall FUN_004c1110(undefined4 * param_1, uint param_2, int param_3, uint * param_4, char param_5)
 * body: 004c1110-004c1188
 */

short FUN_004c1110(undefined4 *param_1,uint param_2,int param_3,uint *param_4,char param_5)

{
  short sVar1;
  int iVar2;
  size_t sVar3;
  
  if ((param_4 != (uint *)0x0) && (iVar2 = FUN_00410d10(param_4), iVar2 != 0)) {
    FUN_00401360(param_4);
    sVar3 = FUN_00410d10(param_4);
    sVar1 = FUN_004c1080(param_1,param_2,param_3,(ushort *)*param_4,sVar3);
    FUN_00401390(param_4);
    if (param_5 == '\0') {
      return sVar1;
    }
    FUN_0040eb00(param_4);
    return sVar1;
  }
  sVar1 = FUN_004c1040(param_1,param_2,param_3);
  return sVar1;
}


