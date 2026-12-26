
/* ==== FUN_10c8_0472 @ 10c8:0472 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0472(void)
 * body: 10c8:0472-10c8:04d1
 */

undefined4 * __stdcall16far FUN_10c8_0472(long param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  long local_a;
  
  uVar1 = param_2 - 2;
  local_a = (long)(int)uVar1;
  puVar2 = (undefined4 *)
           FUN_1068_082c(1,uVar1 + (uint)param_1,
                         ((int)uVar1 >> 0xf) + param_1._2_2_ + (uint)CARRY2(uVar1,(uint)param_1));
  if (puVar2 != (undefined4 *)0x0) {
    *(long *)((int)*puVar2 + 8) = local_a;
    *(long *)((int)*puVar2 + 0xc) = local_a + param_1;
    *(uint *)((int)*puVar2 + 0x10) = uVar1;
  }
  return puVar2;
}


