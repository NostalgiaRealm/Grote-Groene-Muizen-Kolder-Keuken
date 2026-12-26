
/* ==== FUN_13d8_09ca @ 13d8:09ca ==== 
 * signature: undefined __stdcall16far FUN_13d8_09ca(void)
 * body: 13d8:09ca-13d8:0aaa
 */

void __stdcall16far FUN_13d8_09ca(char param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 local_c [2];
  undefined4 local_a;
  undefined4 *local_6;
  int local_4;
  
  local_a = (int *)CONCAT22(param_3,(int *)local_a);
  FUN_1010_0446(local_c,unaff_SS,param_2,param_3);
  if (param_1 == '\0') {
    FUN_10c8_04d2(*(undefined4 *)param_2);
  }
  iVar1 = *param_2;
  local_4 = param_2[1];
  puVar2 = (undefined4 *)(iVar1 + 0x14);
  uVar4 = 0;
  if ((-1 < *(int *)(iVar1 + 10)) && ((0 < *(int *)(iVar1 + 10) || (*(int *)(iVar1 + 8) != 0)))) {
    local_a = (int *)CONCAT22(local_a._2_2_,param_2);
    local_6 = puVar2;
    do {
      do {
        uVar6 = FUN_1148_1aae(*puVar2);
        *(int *)puVar2 = (int)uVar6;
        *(undefined2 *)((int)puVar2 + 2) = (int)((ulong)uVar6 >> 0x10);
        uVar6 = FUN_1148_1aae(puVar2[1]);
        *(int *)(puVar2 + 1) = (int)uVar6;
        *(undefined2 *)((int)puVar2 + 6) = (int)((ulong)uVar6 >> 0x10);
        uVar6 = FUN_1148_1aae(puVar2[10]);
        *(int *)(puVar2 + 10) = (int)uVar6;
        *(undefined2 *)((int)puVar2 + 0x2a) = (int)((ulong)uVar6 >> 0x10);
        puVar2 = puVar2 + 0xb;
        uVar4 = uVar4 + 1;
        uVar5 = (undefined2)((ulong)*(undefined4 *)local_a >> 0x10);
        iVar3 = (int)*(undefined4 *)local_a;
        iVar1 = *(int *)(iVar3 + 10);
      } while ((int)uVar4 >> 0xf < iVar1);
    } while (((int)uVar4 >> 0xf <= iVar1) && (uVar4 < *(uint *)(iVar3 + 8)));
    param_2 = (int *)local_a;
  }
  if (param_1 != '\0') {
    FUN_10c8_04d2(*(undefined4 *)param_2);
  }
  FUN_1010_0474(local_c,unaff_SS,param_2,(int)((ulong)local_a >> 0x10));
  return;
}


