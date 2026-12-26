
/* ==== FUN_00449290 @ 00449290 ==== 
 * signature: undefined __stdcall FUN_00449290(void)
 * body: 00449290-00449319
 */

void FUN_00449290(void)

{
  int *piVar1;
  ushort *puVar2;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_8 = 4;
  local_4 = 0;
  piVar1 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_10 = *piVar1;
  local_c = piVar1[1];
  FUN_00443950(&local_10);
  if ((local_10 == 8) && (0x2a < local_c)) {
    puVar2 = FUN_0040ff10(DAT_00510890,(ushort)local_c,'\0',(ushort *)0x0);
    if ((puVar2 != (ushort *)0x0) && (*(int *)puVar2 == 3)) {
      local_8 = *(int *)puVar2;
      local_4 = *(undefined4 *)(puVar2 + 2);
    }
  }
  FUN_004106f0(&local_8);
  return;
}


