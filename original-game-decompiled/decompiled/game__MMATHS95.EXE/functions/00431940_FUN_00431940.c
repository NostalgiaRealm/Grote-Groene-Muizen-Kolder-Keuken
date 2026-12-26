
/* ==== FUN_00431940 @ 00431940 ==== 
 * signature: undefined __stdcall FUN_00431940(char param_1, int * param_2)
 * body: 00431940-004319aa
 */

void FUN_00431940(char param_1,int *param_2)

{
  if (param_1 != '\0') {
    FUN_0042b110((undefined4 *)*param_2);
  }
  FUN_00421b50((undefined4 *)(*param_2 + 0x14),s_444422222_0051b3a0,0x1a,0x1a);
  FUN_00421b50((undefined4 *)(*param_2 + 0x2e),&DAT_0051b39c,2,0x32);
  FUN_00421b50((undefined4 *)(*param_2 + 0x60),&DAT_0051b394,0xc,*(int *)(*param_2 + 8) * 0xc);
  if (param_1 == '\0') {
    FUN_0042b110((undefined4 *)*param_2);
  }
  return;
}


