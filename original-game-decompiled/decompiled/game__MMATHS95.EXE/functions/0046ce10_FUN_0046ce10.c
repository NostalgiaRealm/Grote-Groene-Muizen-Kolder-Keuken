
/* ==== FUN_0046ce10 @ 0046ce10 ==== 
 * signature: undefined __stdcall FUN_0046ce10(int * param_1, short * param_2)
 * body: 0046ce10-0046ce72
 */

void FUN_0046ce10(int *param_1,short *param_2)

{
  undefined4 *puVar1;
  uint local_c;
  uint local_8;
  uint local_4;
  
  puVar1 = (undefined4 *)FUN_00442f70(param_2);
  if (puVar1 != (undefined4 *)0x0) {
    local_8 = 0;
    local_c = FUN_00402540((int)puVar1);
    local_4 = local_c;
    if (param_1 != (int *)0x0) {
      FUN_004182d0(param_1,(int *)&local_8,(int *)&local_c,(byte *)*puVar1,(int *)&local_4);
    }
    FUN_0046e7e0(param_2,local_8,local_c);
  }
  return;
}


