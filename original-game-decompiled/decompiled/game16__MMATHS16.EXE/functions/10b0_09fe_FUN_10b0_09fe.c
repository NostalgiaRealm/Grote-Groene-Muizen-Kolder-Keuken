
/* ==== FUN_10b0_09fe @ 10b0:09fe ==== 
 * signature: undefined __stdcall16far FUN_10b0_09fe(void)
 * body: 10b0:09fe-10b0:0a4d
 */

undefined4 * __stdcall16far
FUN_10b0_09fe(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 local_e;
  undefined1 local_a [6];
  undefined2 local_4;
  
  local_e = CONCAT22(param_4,param_3);
  uVar2 = FUN_1098_01aa((int)param_2,(int)((ulong)param_2 >> 0x10),param_3,param_4);
  local_4 = (undefined2)((ulong)uVar2 >> 0x10);
  uVar2 = *(undefined4 *)((int)uVar2 + 0x34);
  puVar1 = (undefined4 *)
           FUN_10b0_07d2(local_a,(int)uVar2,(int)((ulong)uVar2 >> 0x10),(int)param_2,local_e);
  *param_1 = *puVar1;
  return param_1;
}


