
/* ==== FUN_004dde00 @ 004dde00 ==== 
 * signature: undefined __stdcall FUN_004dde00(int * param_1, ushort param_2)
 * body: 004dde00-004dde9a
 */

void FUN_004dde00(int *param_1,ushort param_2)

{
  char cVar1;
  uint *puVar2;
  int *piVar3;
  int local_8;
  uint *local_4;
  
  puVar2 = FUN_004ddea0(param_1);
  if (puVar2 == (uint *)0x0) {
    FUN_004ddfe0(2);
    return;
  }
  FUN_004355b0(param_1);
  piVar3 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_8 = *piVar3;
  local_4 = (uint *)piVar3[1];
  *piVar3 = 6;
  piVar3[1] = (int)puVar2;
  FUN_0040eb40(local_8,local_4);
  cVar1 = FUN_004dda80(puVar2,param_2);
  if (cVar1 == '\0') {
    local_8 = 6;
    *(int *)(*puVar2 + 4) = *(int *)(*puVar2 + 4) + 1;
    local_4 = puVar2;
    FUN_004106f0(&local_8);
  }
  return;
}


