
/* ==== FUN_1600_5e76 @ 1600:5e76 ==== 
 * signature: undefined __stdcall16far FUN_1600_5e76(void)
 * body: 1600:5e76-1600:5f22;1600:5f24-1600:5f82;1600:5f84-1600:5fee
 */

long __stdcall16far
FUN_1600_5e76(undefined2 *param_1,undefined4 *param_2,undefined2 param_3,int param_4,int param_5,
             undefined4 param_6)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined1 local_16 [2];
  undefined2 local_14;
  long local_12;
  int local_c;
  undefined4 local_6;
  
  puVar4 = (undefined4 *)0x0;
  local_c = 0;
  puVar2 = (undefined2 *)((int)*param_2 + 0x28);
  local_12 = (*(code *)*puVar2)();
  if (local_12 == 0) {
    puVar5 = (undefined4 *)FUN_1068_082c();
    local_c = (int)((ulong)puVar5 >> 0x10);
    puVar4 = (undefined4 *)puVar5;
    puVar6 = (undefined4 *)0x0;
    if (puVar5 == (undefined4 *)0x0) goto LAB_1600_5fd6;
    FUN_1010_0446(0,puVar5);
    puVar2 = (undefined2 *)((int)*param_2 + 0x14);
    local_12 = (*(code *)*puVar2)(0x1010,param_2,param_3,9,*puVar4,local_1a,0x5849,0x1608);
    FUN_1010_0474(0,puVar4,local_c);
    if (local_12 != 0) {
      FUN_1058_0a5e(puVar4,local_c);
      puVar6 = (undefined4 *)0x0;
      goto LAB_1600_5fd6;
    }
  }
  else if (param_5 != 0 || param_4 != 0) {
    local_12 = FUN_15b8_13b2(local_16,unaff_SS,&local_1e,unaff_SS,&local_14,unaff_SS,param_4,param_5
                             ,param_6);
    puVar6 = (undefined4 *)FUN_1590_0014(local_1e,local_14,0);
    local_c = (int)((ulong)puVar6 >> 0x10);
    puVar4 = (undefined4 *)puVar6;
    FUN_15b8_1414();
    puVar6 = (undefined4 *)CONCAT22(local_c,puVar4);
    if (local_c == 0 && puVar4 == (undefined4 *)0x0) {
      local_12 = 1;
      goto LAB_1600_5fd6;
    }
  }
  uVar7 = FUN_1068_0574(puVar4,local_c);
  puVar6 = (undefined4 *)CONCAT22(local_c,puVar4);
  local_6 = CONCAT22((int)((ulong)uVar7 >> 0x10) - (uint)((int)uVar7 == 0),(int)uVar7 + -1);
  pcVar3 = *(char **)puVar4;
  uVar1 = *(undefined2 *)((int)puVar4 + 2);
  for (; 0 < local_6; local_6 = local_6 + -1) {
    if ((*pcVar3 == '\0') || (*pcVar3 == '\n')) {
      *pcVar3 = '\r';
    }
    pcVar3 = pcVar3 + 1;
  }
  *pcVar3 = '\0';
LAB_1600_5fd6:
  local_c = (int)((ulong)puVar6 >> 0x10);
  *param_1 = (undefined4 *)puVar6;
  ((undefined2 *)param_1)[1] = local_c;
  return local_12;
}


