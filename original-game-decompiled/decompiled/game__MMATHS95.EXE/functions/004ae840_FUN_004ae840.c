
/* ==== FUN_004ae840 @ 004ae840 ==== 
 * signature: undefined __stdcall FUN_004ae840(int param_1, short param_2)
 * body: 004ae840-004ae8cb
 */

void FUN_004ae840(int param_1,short param_2)

{
  undefined4 *puVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = param_2;
  if (param_2 < 4) {
    sVar2 = 4;
  }
  puVar1 = (undefined4 *)(param_1 + -0x60 + sVar2 * 0x18);
  switch(param_2) {
  case 0:
    uVar3 = FUN_00401030(0);
    *puVar1 = uVar3;
    *(undefined1 *)((int)puVar1 + 0x13) = 0;
    return;
  case 1:
    *(undefined1 *)((int)puVar1 + 0x15) = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    return;
  case 2:
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    return;
  case 3:
    uVar3 = FUN_00401030(0);
    puVar1[2] = uVar3;
    *(undefined1 *)((int)puVar1 + 0x12) = 0;
    return;
  case 4:
    uVar3 = FUN_00401030(0);
    puVar1[1] = uVar3;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    return;
  default:
    FUN_00410970(puVar1);
    return;
  }
}


