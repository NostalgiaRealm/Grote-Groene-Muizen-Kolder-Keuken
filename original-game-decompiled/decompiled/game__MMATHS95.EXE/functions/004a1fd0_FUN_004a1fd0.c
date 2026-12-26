
/* ==== FUN_004a1fd0 @ 004a1fd0 ==== 
 * signature: undefined __stdcall FUN_004a1fd0(uint * param_1, char param_2)
 * body: 004a1fd0-004a2056
 */

void FUN_004a1fd0(uint *param_1,char param_2)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 *puVar3;
  
  FUN_00401360(param_1);
  if (param_2 == '\0') {
    FUN_0042b110((undefined4 *)*param_1);
  }
  sVar2 = 0;
  puVar3 = (undefined4 *)(*param_1 + 0x14);
  if (0 < *(int *)(*param_1 + 8)) {
    do {
      sVar2 = sVar2 + 1;
      uVar1 = FUN_00421bc0(*puVar3);
      *puVar3 = uVar1;
      uVar1 = FUN_00421bc0(puVar3[1]);
      puVar3[1] = uVar1;
      uVar1 = FUN_00421bc0(puVar3[10]);
      puVar3[10] = uVar1;
      puVar3 = puVar3 + 0xb;
    } while ((int)sVar2 < *(int *)(*param_1 + 8));
  }
  if (param_2 != '\0') {
    FUN_0042b110((undefined4 *)*param_1);
  }
  FUN_00401390(param_1);
  return;
}


