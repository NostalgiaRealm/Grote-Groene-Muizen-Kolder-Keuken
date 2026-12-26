
/* ==== FUN_0048f1d0 @ 0048f1d0 ==== 
 * signature: undefined __stdcall FUN_0048f1d0(uint * param_1, uint * param_2)
 * body: 0048f1d0-0048f235
 */

void FUN_0048f1d0(uint *param_1,uint *param_2)

{
  uint local_10;
  undefined2 local_c;
  undefined4 local_a [2];
  
  if (((param_2 != (uint *)0x0) && (*(short *)((int)param_1 + 2) < *(short *)((int)param_1 + 6))) &&
     ((short)*param_1 < (short)param_1[1])) {
    local_10 = *param_2;
    local_c = 4;
    FUN_00401d90((undefined2 *)local_a,0,0,0x20,0x20);
    FUN_00408a90(&local_10,(uint *)(DAT_00512fec + 2),local_a,param_1,0,(uint *)0x0);
  }
  return;
}


