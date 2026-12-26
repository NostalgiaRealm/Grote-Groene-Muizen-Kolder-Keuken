
/* ==== FUN_004ef450 @ 004ef450 ==== 
 * signature: undefined __stdcall FUN_004ef450(undefined4 * param_1, short param_2, short param_3, char param_4)
 * body: 004ef450-004ef4ec
 */

void FUN_004ef450(undefined4 *param_1,short param_2,short param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined2 local_c;
  int local_a;
  undefined2 local_6;
  int local_4;
  
  FUN_00401700(&local_1c);
  if (param_4 == '\0') {
    uVar1 = CONCAT22(uStack_16,local_18);
  }
  else {
    uVar1 = FUN_00402550();
    uVar2 = FUN_00471c00();
    FUN_00402530(uVar2);
  }
  local_a = (int)param_2;
  local_18 = 4;
  uStack_16 = 0;
  uStack_14 = 0;
  local_12 = 8;
  local_10 = 0x5d;
  local_4 = (int)param_3;
  local_c = 4;
  local_6 = 4;
  puVar3 = (undefined *)0xff42;
  (**(code **)*param_1)(3,&local_18,0xff42,param_1);
  FUN_00401750(puVar3);
  if (param_4 != '\0') {
    FUN_00402530(uVar1);
  }
  return;
}


