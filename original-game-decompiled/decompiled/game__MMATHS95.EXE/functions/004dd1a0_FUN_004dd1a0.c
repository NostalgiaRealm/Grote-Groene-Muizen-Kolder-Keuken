
/* ==== FUN_004dd1a0 @ 004dd1a0 ==== 
 * signature: bool __stdcall FUN_004dd1a0(ushort param_1)
 * body: 004dd1a0-004dd200
 */

bool FUN_004dd1a0(ushort param_1)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  if (0 < DAT_0051087c) {
    piVar4 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    if (*piVar4 != 6) {
      bVar3 = FUN_0046c260(param_1);
      return bVar3;
    }
    puVar1 = (undefined4 *)piVar4[1];
    cVar2 = (**(code **)(*(int *)*puVar1 + 4))(puVar1,param_1);
    if (cVar2 != '\0') {
      return true;
    }
  }
  bVar3 = FUN_0046c260(param_1);
  return bVar3;
}


