
/* ==== FUN_1150_0564 @ 1150:0564 ==== 
 * signature: undefined __stdcall16far FUN_1150_0564(void)
 * body: 1150:0564-1150:05e2;1150:05e4-1150:05f4;1150:05f6-1150:05fb
 */

undefined2 __stdcall16far FUN_1150_0564(undefined4 param_1,undefined4 param_2,long *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  long lVar4;
  
  if ((((param_3 != (long *)0x0) && (*param_3 != 0)) && (*(long *)((int)*param_3 + 0x3e) != 0)) &&
     (*(long *)*(undefined4 *)((int)*param_3 + 0x3e) != 0)) {
    uVar1 = *(uint *)*(undefined4 *)((int)*param_3 + 0x3e);
    lVar4 = FUN_1090_0a3a(param_3);
    if (lVar4 != 0) {
      uVar3 = (uint)param_2 - uVar1;
      uVar2 = FUN_10a0_05b0((undefined2)param_1,uVar3 + param_1._2_2_,
                            (((int)param_1._2_2_ >> 0xf) - (uint)((uint)param_2 < uVar1)) +
                            (uint)CARRY2(uVar3,param_1._2_2_),0x10000,lVar4,param_3);
      return uVar2;
    }
    uVar2 = FUN_1150_02ee(param_1,param_2);
    return uVar2;
  }
  return 0;
}


