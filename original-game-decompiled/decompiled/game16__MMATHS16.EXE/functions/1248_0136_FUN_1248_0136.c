
/* ==== FUN_1248_0136 @ 1248:0136 ==== 
 * signature: undefined __stdcall16far FUN_1248_0136(void)
 * body: 1248:0136-1248:01f0
 */

void __stdcall16far
FUN_1248_0136(undefined4 *param_1,undefined4 *param_2,uint *param_3,undefined2 param_4,
             undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  
  *param_3 = 0;
  *param_2 = 0;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  *(undefined2 *)(puVar4 + 1) = 0;
  *(undefined2 *)((int)puVar4 + 6) = 0;
  *(undefined2 *)param_1 = 0;
  *(undefined2 *)((int)puVar4 + 2) = 0;
  uVar6 = (undefined2)((ulong)param_5 >> 0x10);
  uVar1 = *(undefined4 *)*(undefined4 *)((int)param_5 + 0x82);
  if ((*(byte *)((int)uVar1 + 0x13) & 0x80) == 0) {
    iVar2 = FUN_12f8_0910(param_1,param_4,param_5);
    if (iVar2 != 0) {
      *param_3 = 4;
      *param_2 = 0;
    }
  }
  else {
    puVar7 = (undefined4 *)FUN_1248_0106(param_4,(int)param_5,uVar6);
    uVar6 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar3 = (undefined4 *)puVar7;
    if (puVar7 != (undefined4 *)0x0) {
      *param_3 = (uint)*(byte *)(puVar3 + 3);
      *param_2 = *puVar7;
      *param_1 = puVar3[1];
      puVar4[1] = puVar3[2];
    }
  }
  return;
}


