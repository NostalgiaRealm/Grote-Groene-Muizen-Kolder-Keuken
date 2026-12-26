
/* ==== FUN_1208_0258 @ 1208:0258 ==== 
 * signature: undefined __stdcall16far FUN_1208_0258(void)
 * body: 1208:0258-1208:02fa
 */

void __stdcall16far
FUN_1208_0258(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uStack_e;
  undefined4 uStack_a;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  uStack_a = (long)param_2;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  iVar2 = (int)param_4;
  uStack_e = CONCAT22(-(uint)(*(uint *)(iVar1 + 2) < *(uint *)(iVar2 + 2)),
                      *(uint *)(iVar1 + 2) - *(uint *)(iVar2 + 2));
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  *(undefined2 *)(iVar3 + 2) = (int)(uStack_e / uStack_a);
  uStack_a = (long)param_2;
  uStack_e = CONCAT22(-(uint)(*(uint *)(iVar1 + 4) < *(uint *)(iVar2 + 4)),
                      *(uint *)(iVar1 + 4) - *(uint *)(iVar2 + 4));
  *(undefined2 *)(iVar3 + 4) = (int)(uStack_e / uStack_a);
  uStack_a = (long)param_2;
  uStack_e = CONCAT22(-(uint)(*(uint *)(iVar1 + 6) < *(uint *)(iVar2 + 6)),
                      *(uint *)(iVar1 + 6) - *(uint *)(iVar2 + 6));
  *(undefined2 *)(iVar3 + 6) = (int)(uStack_e / uStack_a);
  return;
}


