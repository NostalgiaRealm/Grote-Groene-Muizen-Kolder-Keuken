
/* ==== FUN_10a8_01d4 @ 10a8:01d4 ==== 
 * signature: undefined __stdcall16far FUN_10a8_01d4(void)
 * body: 10a8:01d4-10a8:0308
 */

void __stdcall16far FUN_10a8_01d4(long *param_1,int param_2,long param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 local_6;
  
  if ((param_2 != 0 || param_1 != (long *)0x0) && (*param_1 != 0)) {
    iVar1 = *(int *)((int)*param_1 + 0x42);
    if (iVar1 == 0) {
      FUN_10a0_03e6(1,param_1,param_2);
      FUN_10a0_01d2(0,0,1,param_1,param_2);
      FUN_10a8_0cea(0x88a,0x1350,0,param_1,param_2);
      if (param_4 < 0) {
        param_4 = 0;
      }
      uVar2 = *(uint *)((int)*param_1 + 0x3c);
      local_6 = (long)(int)uVar2;
      if (((int)uVar2 >> 0xf <= param_4._2_2_) &&
         (((int)uVar2 >> 0xf < param_4._2_2_ || (uVar2 < (uint)param_4)))) {
        param_4 = (long)(int)uVar2;
      }
      if (param_3 < param_4) {
        param_3 = param_4;
      }
      if (local_6 < param_3) {
        param_3 = local_6;
      }
      *(undefined2 *)((int)*param_1 + 0x20) = (uint)param_4;
      *(undefined2 *)((int)*param_1 + 0x22) = (undefined2)param_3;
      FUN_10a8_035e(param_1,param_2);
      FUN_10a8_0cea(0x88a,0x1350,1,param_1,param_2);
      FUN_10a0_01d2(0,0,0,param_1,param_2);
      FUN_10a0_03e6(0,param_1,param_2);
    }
    else {
      FUN_1378_0000(0,100,200,iVar1);
      SENDMESSAGE(0x1378,(uint)param_4,(undefined2)param_3,0,0x401);
      FUN_1378_009c(1,param_1,param_2);
    }
  }
  return;
}


