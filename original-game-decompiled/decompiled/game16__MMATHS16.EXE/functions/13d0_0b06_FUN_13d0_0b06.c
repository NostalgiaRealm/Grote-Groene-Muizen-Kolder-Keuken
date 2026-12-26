
/* ==== FUN_13d0_0b06 @ 13d0:0b06 ==== 
 * signature: undefined __stdcall16far FUN_13d0_0b06(void)
 * body: 13d0:0b06-13d0:0b5c
 */

void __stdcall16far FUN_13d0_0b06(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uVar1 = *(undefined2 *)param_1;
  uVar2 = *(undefined2 *)((int)puVar3 + 2);
  local_6 = *(long *)((int)puVar3 + 0x16);
  if (0xc < local_6) {
    local_6 = 0xc;
  }
  DAT_1610_2d6a =
       FUN_1078_1d74(local_6,CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 0x18),
                     *(undefined4 *)((int)puVar3 + 10));
  FUN_13d0_08dc(uVar1,uVar2);
  return;
}


