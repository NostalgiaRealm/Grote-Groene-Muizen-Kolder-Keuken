
/* ==== FUN_1388_0ec6 @ 1388:0ec6 ==== 
 * signature: undefined __stdcall16far FUN_1388_0ec6(void)
 * body: 1388:0ec6-1388:1083
 */

int __stdcall16far FUN_1388_0ec6(undefined1 param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  FUN_1078_0f88(param_3);
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  iVar4 = (int)param_3;
  if (*(long *)(iVar4 + 0x5a) == 0) {
    *(long *)(iVar4 + 0xe) = param_2;
    FUN_1180_0c2c(iVar4,uVar5);
    *(undefined1 *)(iVar4 + 0x6a) = param_1;
    *(undefined1 *)(iVar4 + 0x68) = 1;
  }
  else {
    *(undefined4 *)(iVar4 + 0xe) = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x5a) + 0xe);
    FUN_1180_0c2c(iVar4,uVar5);
    *(undefined1 *)(iVar4 + 0x6a) = *(undefined1 *)((int)*(undefined4 *)(iVar4 + 0x5a) + 0x6a);
    *(undefined1 *)(iVar4 + 0x69) = 1;
  }
  iVar1 = FUN_1388_04ae(0,param_3);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar4 + 0x38) = 0x2c;
    *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x16) + 8) = 3;
    puVar6 = (undefined4 *)FUN_1078_0f16(0,param_3);
    uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
    puVar2 = (undefined4 *)puVar6;
    puVar2[4] = 0;
    *puVar6 = 0x52494658;
    puVar2[1] = *(long *)(iVar4 + 0x38) + -8;
    puVar2[2] = *(undefined4 *)(iVar4 + 0x5e);
    puVar2[3] = 1;
    puVar6 = (undefined4 *)FUN_1078_0f16(1,param_3);
    uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
    puVar2 = (undefined4 *)puVar6;
    uVar7 = FUN_1068_082c();
    *(int *)(puVar2 + 4) = (int)uVar7;
    *(undefined2 *)((int)puVar2 + 0x12) = (int)((ulong)uVar7 >> 0x10);
    *puVar6 = 0x696d6170;
    puVar2[1] = 0x18;
    puVar2[2] = *(long *)(iVar4 + 0x5e) + 0xc;
    puVar2[3] = 1;
    puVar6 = (undefined4 *)FUN_1078_0f16(2,param_3);
    uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
    puVar2 = (undefined4 *)puVar6;
    puVar2[4] = *(undefined4 *)(iVar4 + 0x12);
    *puVar6 = 0x6d6d6170;
    puVar2[1] = 0;
    puVar2[2] = 0xffffffff;
    *(undefined2 *)(puVar2 + 3) = 1;
    *(undefined2 *)((int)puVar2 + 0xe) = 0;
    if (param_2 != 0) {
      iVar1 = FUN_1388_035a(param_2,param_3);
    }
  }
  *(int *)(iVar4 + 0x66) = iVar1;
  FUN_1078_0fbe(iVar4,uVar5);
  return iVar1;
}


