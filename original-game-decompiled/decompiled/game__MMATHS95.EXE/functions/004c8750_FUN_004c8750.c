
/* ==== FUN_004c8750 @ 004c8750 ==== 
 * signature: undefined __stdcall FUN_004c8750(undefined4 * param_1, int * param_2, undefined4 * param_3, char param_4, char param_5)
 * body: 004c8750-004c888e
 */

void FUN_004c8750(undefined4 *param_1,int *param_2,undefined4 *param_3,char param_4,char param_5)

{
  short sVar1;
  undefined4 *puVar2;
  uint *puVar3;
  short sVar4;
  undefined *local_88;
  uint local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined2 local_6c;
  uint local_6a [26];
  
  local_7c = *param_3;
  local_78 = param_3[1];
  FUN_00401700(&local_88);
  if (*(short *)(param_1 + 2) < 0) {
    FUN_0044ba40(&local_6c);
  }
  else {
    FUN_0048f180(&local_6c);
  }
  local_80 = *(undefined4 *)((int)param_1 + 0xe);
  local_84 = *(uint *)((int)param_1 + 10);
  local_74 = local_7c;
  local_70 = local_78;
  if (param_4 == '\0') {
    sVar1 = (short)local_7c;
    sVar4 = -local_7c._2_2_;
    FUN_00402190((short *)&local_74,sVar4,-sVar1);
    FUN_00402190((short *)&local_84,sVar4,-sVar1);
  }
  FUN_00458f20((int)&local_6c,(undefined2 *)&local_84);
  FUN_00402650((undefined2 *)&local_84);
  puVar2 = FUN_004752f0(&local_74);
  *param_2 = (int)puVar2;
  puVar3 = FUN_0043ebe0(param_1);
  FUN_00408a90(puVar3,local_6a,(undefined4 *)((int)puVar3 + 6),&local_84,0,(uint *)0x0);
  FUN_0043ed00();
  if (param_5 != '\0') {
    FUN_00485740(0x3039,0,(int *)0x0);
  }
  FUN_004755e0();
  if (*(short *)(param_1 + 2) < 0) {
    FUN_0044f8a0((undefined *)&local_6c);
  }
  else {
    FUN_0048ecc0((undefined *)&local_6c);
  }
  FUN_00401750(local_88);
  if (((int *)*param_2 == (int *)0x0) || (*(int *)*param_2 == 0)) {
    *param_2 = 0;
  }
  return;
}


