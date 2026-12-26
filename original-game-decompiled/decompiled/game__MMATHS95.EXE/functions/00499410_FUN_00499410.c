
/* ==== FUN_00499410 @ 00499410 ==== 
 * signature: undefined __stdcall FUN_00499410(int * param_1)
 * body: 00499410-00499486
 */

void FUN_00499410(int *param_1)

{
  char cVar1;
  uint local_2c;
  int local_28;
  undefined1 local_24 [36];
  
  cVar1 = FUN_004414b0((int)local_24,param_1[3],param_1);
  if (cVar1 != '\0') {
    FUN_00403af0('\0',DAT_005125d4,(uint *)(DAT_005125d4 + 0x12f4),(uint *)(DAT_005125d4 + 0x12fc),
                 &local_2c);
    if ((local_2c != 0) || (param_1[7] = 0, local_28 != 0)) {
      param_1[7] = 1;
    }
    FUN_00426170((int)local_24);
    return;
  }
  param_1[7] = 0;
  return;
}


