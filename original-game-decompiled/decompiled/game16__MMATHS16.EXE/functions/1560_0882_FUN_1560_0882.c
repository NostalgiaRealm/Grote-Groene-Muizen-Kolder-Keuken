
/* ==== FUN_1560_0882 @ 1560:0882 ==== 
 * signature: undefined __stdcall16far FUN_1560_0882(void)
 * body: 1560:0882-1560:08e8;1560:08ea-1560:08fc
 */

void __stdcall16far
FUN_1560_0882(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 *param_6,undefined2 param_7,undefined2 *param_8)

{
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  undefined2 local_4;
  
  uVar1 = *param_6;
  cVar2 = FUN_1040_0e20();
  if (cVar2 != '\0') {
    lVar3 = FUN_10d8_0d80(param_6,param_7);
    if (lVar3 != 0) {
      FUN_1160_1018(lVar3,param_3,param_4,(int)param_5,(int)((ulong)param_5 >> 0x10),param_1);
    }
    if (param_8 == (undefined2 *)0x0) {
      FUN_1040_0c48(local_4,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
      return;
    }
    *param_8 = (int)lVar3;
    ((undefined2 *)param_8)[1] = (int)((ulong)lVar3 >> 0x10);
  }
  return;
}


