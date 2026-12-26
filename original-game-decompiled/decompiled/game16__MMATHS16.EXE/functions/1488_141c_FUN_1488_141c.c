
/* ==== FUN_1488_141c @ 1488:141c ==== 
 * signature: undefined __stdcall16far FUN_1488_141c(void)
 * body: 1488:141c-1488:1499
 */

undefined2 __stdcall16far
FUN_1488_141c(char param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((param_2 != (undefined4 *)0x0) && (lVar2 = FUN_1068_0574(param_2), lVar2 != 0)) {
    FUN_1010_0446(0,param_2);
    uVar4 = *param_2;
    uVar3 = FUN_1068_0574((undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
    uVar1 = FUN_1488_1370(uVar3,uVar4,param_3,param_4,param_5);
    FUN_1010_0474(0,param_2);
    if (param_1 == '\0') {
      return uVar1;
    }
    FUN_1058_0a5e(param_2);
    return uVar1;
  }
  uVar1 = FUN_1488_131c(param_3,param_4,param_5);
  return uVar1;
}


