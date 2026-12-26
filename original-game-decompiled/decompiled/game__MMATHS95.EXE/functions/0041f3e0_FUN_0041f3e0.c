
/* ==== FUN_0041f3e0 @ 0041f3e0 ==== 
 * signature: ushort * __stdcall FUN_0041f3e0(undefined2 param_1, int param_2, char param_3)
 * body: 0041f3e0-0041f462
 */

ushort * FUN_0041f3e0(undefined2 param_1,int param_2,char param_3)

{
  ushort *puVar1;
  short sVar2;
  
  sVar2 = (short)param_2;
  switch(param_1) {
  case 0:
    puVar1 = FUN_0044a1e0(sVar2,param_3,'\0');
    return puVar1;
  case 1:
    puVar1 = FUN_0041e360(sVar2,param_3);
    return puVar1;
  case 2:
    puVar1 = FUN_00410f00(sVar2,param_3);
    return puVar1;
  case 3:
    puVar1 = FUN_0044a1b0(sVar2);
    return puVar1;
  case 4:
    return (ushort *)(*DAT_0051086c + DAT_005108d4 + param_2);
  case 5:
    return (ushort *)(*DAT_0051086c + DAT_005108d8 + param_2);
  default:
    return (ushort *)0x0;
  }
}


