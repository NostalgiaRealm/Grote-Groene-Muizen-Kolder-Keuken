
/* ==== FUN_1220_01b4 @ 1220:01b4 ==== 
 * signature: undefined __stdcall16far FUN_1220_01b4(void)
 * body: 1220:01b4-1220:0237
 */

void __stdcall16far FUN_1220_01b4(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if ((*(byte *)((int)puVar4 + 5) & 0x80) == 0) {
    uVar3 = FUN_1218_0c8c(1,(int)puVar4 + 6,uVar5);
    *(undefined2 *)(puVar4 + 1) = uVar3;
  }
  else {
    param_1 = (undefined4 *)*param_1;
    uVar3 = *(undefined2 *)((int)(undefined4 *)param_1 + 2);
    iVar1 = (int)*param_1;
    uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
    uVar2 = FUN_1218_0c8c(*(undefined2 *)(iVar1 + 0x20),(undefined4 *)(iVar1 + 6),uVar3);
    *(uint *)(iVar1 + 4) = uVar2 | 0x8000;
    *(uint *)(puVar4 + 1) = uVar2 | 0x8000;
    *(undefined4 *)((int)puVar4 + 6) = *(undefined4 *)(iVar1 + 6);
    *(undefined4 *)((int)puVar4 + 10) = *(undefined4 *)(iVar1 + 10);
  }
  FUN_1090_0680(*(undefined2 *)(puVar4 + 1),CONCAT22(uVar5,(int)puVar4 + 6));
  return;
}


