
/* ==== FUN_1238_0390 @ 1238:0390 ==== 
 * signature: undefined __stdcall16far FUN_1238_0390(void)
 * body: 1238:0390-1238:0450;1238:0452-1238:0461
 */

void __stdcall16far FUN_1238_0390(undefined4 *param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_1a;
  undefined4 uStack_16;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = FUN_1010_0122(param_3);
  uVar4 = (undefined2)((ulong)local_6 >> 0x10);
  iVar2 = (int)local_6;
  local_1a = *(undefined4 *)(iVar2 + 0x1e);
  uStack_16 = *(undefined4 *)(iVar2 + 0x22);
  local_a = *(undefined4 *)(iVar2 + 0x2e);
  puVar3 = (undefined4 *)FUN_1010_0000();
  local_6 = FUN_1010_0122(*puVar3);
  uVar4 = (undefined2)((ulong)local_6 >> 0x10);
  iVar2 = (int)local_6;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = *(undefined4 *)(iVar2 + 0x1e);
  ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar2 + 0x22);
  local_e = *(undefined4 *)(iVar2 + 0x2e);
  cVar1 = FUN_1010_0518(&local_1a,unaff_SS);
  if ((cVar1 == '\0') && (cVar1 = FUN_1010_0518(param_1), cVar1 == '\0')) {
    FUN_1018_00f6((int)local_a - (int)local_e,local_a._2_2_ - local_e._2_2_,param_1);
    if (param_2 != '\0') {
      return;
    }
    FUN_1038_0cbc(param_1,param_1,&local_1a,unaff_SS);
    return;
  }
  *param_1 = local_1a;
  ((undefined4 *)param_1)[1] = uStack_16;
  return;
}


