
/* ==== FUN_0050143d @ 0050143d ==== 
 * signature: undefined __cdecl FUN_0050143d(int param_1, uint * param_2, byte * param_3)
 * body: 0050143d-0050147f
 */

void __cdecl FUN_0050143d(int param_1,uint *param_2,byte *param_3)

{
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_00504b46(&local_8,param_3);
    *param_2 = local_8;
  }
  else {
    FUN_00504b15(&local_10,param_3);
    *param_2 = local_10;
    param_2[1] = local_c;
  }
  return;
}


