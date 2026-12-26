
/* ==== FUN_14d0_0aba @ 14d0:0aba ==== 
 * signature: undefined __stdcall16far FUN_14d0_0aba(void)
 * body: 14d0:0aba-14d0:0b5c
 */

void __stdcall16far FUN_14d0_0aba(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  FUN_1030_02f6(4);
  puVar3 = (undefined4 *)FUN_14a0_06c2(local_6);
  uVar2 = *puVar3;
  iVar1 = *(int *)((int)puVar3 + 2);
  while (iVar1 != 0) {
    uVar4 = (undefined2)uVar2;
    puVar6 = (undefined4 *)FUN_1010_0122(uVar4,iVar1);
    local_4 = (undefined2)((ulong)puVar6 >> 0x10);
    puVar3 = (undefined4 *)puVar6;
    if (puVar6 == (undefined4 *)0x0) break;
    uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
    if (*(char *)((int)puVar3 + 0xe) != '\0') {
      if (*(char *)((int)puVar3 + 0xe) == '\v') {
        uVar5 = *(undefined2 *)(puVar3 + 6);
      }
      else {
        uVar5 = 4;
      }
      FUN_13d8_08c4(0,0,0,0,0xb,puVar6);
      FUN_14d0_09a8((int)*puVar3,(int)((ulong)*puVar3 >> 0x10),uVar4,uVar7,uVar5);
    }
    puVar3 = (undefined4 *)FUN_14a0_0734(local_6,uVar4,uVar7);
    uVar2 = *puVar3;
    iVar1 = *(int *)((int)puVar3 + 2);
  }
  FUN_1030_02f6(0);
  return;
}


