
/* ==== FUN_004a94f0 @ 004a94f0 ==== 
 * signature: short __stdcall FUN_004a94f0(int * param_1, uint param_2, int param_3, uint * param_4, char param_5)
 * body: 004a94f0-004a95d8
 */

short FUN_004a94f0(int *param_1,uint param_2,int param_3,uint *param_4,char param_5)

{
  short sVar1;
  size_t sVar2;
  ushort *puVar3;
  
  if ((param_1[1] == 0) && (param_1[2] == 0)) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      sVar1 = FUN_004c1110((undefined4 *)*param_1,param_2,param_3,param_4,param_5);
      return sVar1;
    }
    return 0;
  }
  if (param_4 != (uint *)0x0) {
    sVar2 = FUN_00410d10(param_4);
    puVar3 = (ushort *)FUN_00401360(param_4);
    FUN_0041f480(0,param_2,param_3,sVar2,puVar3);
    FUN_004a9660(param_1,param_2,sVar2);
    FUN_004a9710(param_1,(char *)puVar3,sVar2);
    if (param_5 == '\0') {
      FUN_0041f480(1,param_2,param_3,sVar2,puVar3);
    }
    FUN_00401390(param_4);
    if (param_5 != '\0') {
      FUN_0040eb00(param_4);
    }
    FUN_004a97d0(param_1);
    return (short)param_1[9];
  }
  return 0;
}


