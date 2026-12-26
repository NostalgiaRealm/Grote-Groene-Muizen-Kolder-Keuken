
/* ==== FUN_1450_1e08 @ 1450:1e08 ==== 
 * signature: undefined __stdcall16far FUN_1450_1e08(void)
 * body: 1450:1e08-1450:1e80;1450:1e82-1450:1e95
 */

undefined4 __stdcall16far
FUN_1450_1e08(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  bool bVar2;
  undefined2 uStack_6;
  
  uStack_6 = 0;
  bVar2 = param_4 == 0 && param_3 == 0;
  if (bVar2) {
    uStack_6 = 0x8004;
  }
  else {
    uVar1 = FUN_10c8_057c(param_3,param_4);
    *param_1 = 1;
    *(undefined2 *)(param_1 + 2) = uVar1;
    *(undefined2 *)((int)param_1 + 10) = 0;
    uVar1 = GETDC(0x10c8,uVar1);
    *(undefined2 *)(param_1 + 1) = uVar1;
    *(undefined2 *)((int)param_1 + 6) = 0;
    param_1[5] = 9;
    *(int *)(param_1 + 6) = param_3;
    *(int *)((int)param_1 + 0x1a) = param_4;
    *(int *)(param_1 + 7) = param_3;
    *(int *)((int)param_1 + 0x1e) = param_4;
  }
  return CONCAT22(uStack_6,(uint)bVar2);
}


