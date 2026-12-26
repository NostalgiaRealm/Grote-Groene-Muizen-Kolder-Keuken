
/* ==== FUN_1438_0f04 @ 1438:0f04 ==== 
 * signature: undefined __stdcall16far FUN_1438_0f04(void)
 * body: 1438:0f04-1438:0f54
 */

bool __stdcall16far FUN_1438_0f04(undefined2 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  
  uVar7 = 0x1610;
  uVar3 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  puVar2 = (undefined4 *)DAT_1610_2a68;
  uVar1 = *(uint *)(puVar2 + 1);
  if (param_2 < uVar1) {
    uVar6 = *DAT_1610_2a68;
    uVar4 = param_1;
    uVar5 = param_2;
    (*DAT_1610_2a6c)();
    *(undefined2 *)((int)puVar2 + param_2 * 0xee + 0x18) = 0;
    FUN_1438_06d6(param_1,uVar4,uVar5,uVar6,uVar7);
  }
  return param_2 < uVar1;
}


