
/* ==== FUN_00499a40 @ 00499a40 ==== 
 * signature: undefined __stdcall FUN_00499a40(int * param_1, byte * param_2)
 * body: 00499a40-00499a78
 */

void FUN_00499a40(int *param_1,byte *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0042fd00(param_2);
  FUN_0040eb00(*(uint **)(*param_1 + 0x24));
  *(undefined4 **)(*param_1 + 0x24) = puVar1;
  if (*(int *)(*param_1 + 8) != 0) {
    FUN_00494950(*(int *)(*param_1 + 8),param_2);
  }
  return;
}


