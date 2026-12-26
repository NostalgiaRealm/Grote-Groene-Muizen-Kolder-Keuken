
/* ==== FUN_1078_1638 @ 1078:1638 ==== 
 * signature: undefined __stdcall16far FUN_1078_1638(void)
 * body: 1078:1638-1078:1668;1078:166a-1078:169c
 */

undefined2 __stdcall16far FUN_1078_1638(uint param_1,long param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (param_2 == -1) {
    uVar1 = 0xcb;
  }
  else if (param_2 < *(long *)((int)*(undefined4 *)(param_3 + 0x16) + 8)) {
    uVar2 = FUN_1078_0f16((int)param_2,param_2._2_2_,param_3,param_4);
    if ((*(uint *)((int)uVar2 + 0xc) & param_1) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0xcd;
    }
  }
  else {
    uVar1 = 0xcc;
  }
  *(undefined2 *)(param_3 + 0x66) = uVar1;
  return uVar1;
}


