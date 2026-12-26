
/* ==== FUN_1078_037c @ 1078:037c ==== 
 * signature: undefined __stdcall16far FUN_1078_037c(void)
 * body: 1078:037c-1078:03f6;1078:03f8-1078:0444;1078:0446-1078:044e;1078:0450-1078:04c3
 */

void __stdcall16far FUN_1078_037c(long param_1,undefined4 *param_2,undefined2 param_3,uint param_4)

{
  char cVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int unaff_SS;
  int iVar6;
  undefined2 uVar7;
  undefined2 local_21a [131];
  undefined1 local_114 [262];
  uint local_e;
  int iStack_c;
  undefined2 *local_a;
  int iStack_8;
  undefined1 *local_6;
  
  local_e = (uint)*param_2;
  iStack_c = (int)((ulong)*param_2 >> 0x10);
  local_a = (undefined2 *)(undefined2 *)param_2[1];
  iStack_8 = (int)((ulong)param_2[1] >> 0x10);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_1 == 0) {
    puVar5 = (undefined1 *)0x0;
    iVar6 = 0;
  }
  else {
    FUN_1080_0f3a(local_114,unaff_SS,(int)param_1,uVar7);
    puVar5 = local_114;
    iVar6 = unaff_SS;
  }
  local_6 = puVar5;
  if (iStack_c == 0) {
    if (local_e == 9) {
      iVar4 = iStack_c;
      local_a = (undefined2 *)FUN_1008_0440();
      local_e = 4;
      iStack_c = 0;
      iStack_8 = iVar4;
LAB_1078_0485:
      param_4 = param_4 | 1;
      puVar2 = local_a;
      unaff_SS = iStack_8;
      puVar5 = local_6;
    }
    else {
      if (9 < local_e) goto LAB_1078_03e5;
      cVar1 = (char)local_e;
      if (cVar1 == '\x01') {
        FUN_1080_0f3a(local_21a,unaff_SS,local_a,iStack_8);
        param_4 = param_4 | 2;
        puVar2 = local_21a;
      }
      else {
        if (cVar1 == '\x04') goto LAB_1078_0485;
        if (cVar1 != '\b') goto LAB_1078_03e5;
        if (iStack_8 != 0) {
LAB_1078_0430:
          FUN_1500_64c2(local_e,0,local_a,iStack_8,0x29);
          return;
        }
        if (local_a == (undefined2 *)((int)(undefined2 *)&DAT_1610_0054 + 1)) {
          uVar3 = 0;
        }
        else if (local_a == (undefined2 *)&DAT_1610_01aa) {
          uVar3 = 1;
        }
        else {
          if (local_a != (undefined2 *)((int)(undefined2 *)&DAT_1610_01aa + 1)) goto LAB_1078_0430;
          uVar3 = 0xffff;
        }
        param_4 = param_4 | 1;
        puVar2 = (undefined2 *)FUN_1148_1844(uVar3);
        unaff_SS = (int)puVar2 >> 0xf;
      }
    }
    cVar1 = FUN_1078_07c2(puVar2,unaff_SS,puVar5,iVar6,param_4);
    if (cVar1 == '\0') {
      FUN_1500_64f4(0x29);
    }
  }
  else {
LAB_1078_03e5:
    FUN_1500_64c2(local_e,iStack_c,local_a,iStack_8,0x29);
  }
  FUN_1058_0a5e((int)param_1,uVar7);
  FUN_1058_0a96(local_e,iStack_c,local_a,iStack_8);
  FUN_1078_0ca0();
  return;
}


