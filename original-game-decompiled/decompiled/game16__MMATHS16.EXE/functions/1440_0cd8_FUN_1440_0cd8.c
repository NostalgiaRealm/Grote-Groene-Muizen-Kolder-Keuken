
/* ==== FUN_1440_0cd8 @ 1440:0cd8 ==== 
 * signature: undefined __stdcall16far FUN_1440_0cd8(void)
 * body: 1440:0cd8-1440:0d28;1440:0d2a-1440:0d3e;1440:0d40-1440:0d88
 */

undefined2 __stdcall16far FUN_1440_0cd8(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar2 = 0;
  local_c = 0;
  if ((param_1 != (undefined4 *)0x0) || (param_2 != 0)) {
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    iVar2 = *(int *)(iVar1 + 0x36);
    local_c = *(int *)(iVar1 + 0x38);
  }
  if (local_c == 0 && iVar2 == 0) {
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    iVar2 = *(int *)((int)param_3 + 0x2a);
    local_c = *(int *)((int)param_3 + 0x2c);
  }
  if (local_c == 0 && iVar2 == 0) {
    return 0;
  }
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    iVar1 = local_c;
    uVar3 = FUN_1008_6764(iVar2,local_c);
  }
  else {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    uVar3 = *(undefined2 *)(iVar1 + 0x12);
    iVar1 = *(int *)(iVar1 + 0x14);
  }
  local_6 = CONCAT22(iVar1,uVar3);
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    uVar3 = 0;
    local_8 = 0;
  }
  else {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    uVar3 = *(undefined2 *)(iVar1 + 0x1a);
    local_8 = *(undefined2 *)(iVar1 + 0x1c);
  }
  uVar3 = FUN_1008_6854(iVar2,local_c,uVar3,local_8,local_6);
  return uVar3;
}


