
/* ==== FUN_004dd270 @ 004dd270 ==== 
 * signature: undefined __stdcall FUN_004dd270(int * param_1, uint * param_2)
 * body: 004dd270-004dd300
 */

void FUN_004dd270(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort local_c [2];
  int local_8;
  undefined4 local_4;
  
  if ((param_2 == (uint *)0x0) && (param_2 = (uint *)FUN_004dd250(param_1), param_2 == (uint *)0x0))
  {
    return;
  }
  if (DAT_0051087c != 2) {
    FUN_004ddfe0(0x16);
    return;
  }
  uVar1 = FUN_00435150(2,8,(int *)local_c);
  if ((char)uVar1 != '\0') {
    puVar2 = FUN_0040ff10(param_2,local_c[0],'\0',(ushort *)0x0);
    if (puVar2 != (ushort *)0x0) {
      local_8 = *(int *)puVar2;
      local_4 = *(undefined4 *)(puVar2 + 2);
      FUN_00410bf0(&local_8);
      FUN_004106f0(&local_8);
      return;
    }
    FUN_00411c20(2,0);
  }
  return;
}


