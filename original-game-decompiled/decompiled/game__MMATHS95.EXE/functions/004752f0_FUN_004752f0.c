
/* ==== FUN_004752f0 @ 004752f0 ==== 
 * signature: undefined4 * __stdcall FUN_004752f0(undefined4 * param_1)
 * body: 004752f0-00475512
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004752f0(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uStack_1c;
  
  pcVar5 = FUN_00475520;
  if (*(int *)(DAT_00512fec + 0x68) != 0) {
    pcVar5 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x30);
  }
  puVar4 = FUN_0040ac10(10);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined2 *)*puVar4;
  *puVar1 = 10;
  uVar2 = param_1[1];
  *(undefined4 *)(puVar1 + 1) = *param_1;
  *(undefined4 *)(puVar1 + 3) = uVar2;
  FUN_0042f250((undefined1 *)puVar1,10);
  *(undefined4 **)(DAT_00512fec + 0x5c) = puVar4;
  FUN_0044f3a0(0,0,(byte *)0x0);
  uStack_1c = CONCAT22(0x11,(undefined2)uStack_1c);
  FUN_00421870((undefined1 *)((int)&uStack_1c + 2));
  (*pcVar5)((int)&uStack_1c + 2);
  FUN_00421870(&stack0xffffffde);
  (*pcVar5)(&stack0xffffffde,2);
  FUN_00421870(&stack0xffffffd6);
  (*pcVar5)(&stack0xffffffd6,2);
  uStack_1c = 0;
  FUN_00421c00(&stack0xffffffd0,0x18);
  (*pcVar5)(&stack0xffffffd0,0x18);
  FUN_00475200();
  DAT_0051422a = 1;
  FUN_0048f5d0((undefined2 *)&DAT_00514232,1,1);
  _DAT_00514236 = _DAT_00514232;
  _DAT_00514210 = _DAT_00514232;
  DAT_00514214 = 8;
  DAT_005141f0 = 0xffffffff;
  DAT_005141f4 = 0xffffffff;
  _DAT_005141f8 = 0xffffffff;
  DAT_005141fc = 0xffffffff;
  DAT_00514204 = thunk_FUN_0044a560();
  *(undefined2 *)*DAT_00514204 = 0;
  uVar3 = *DAT_00514204;
  *(undefined4 *)(uVar3 + 0x14) = 0xffffffff;
  *(undefined4 *)(uVar3 + 0x18) = 0xffffffff;
  DAT_00514200 = thunk_FUN_0044a560();
  *(undefined2 *)*DAT_00514200 = 0;
  uVar3 = *DAT_00514200;
  *(undefined4 *)(uVar3 + 0x14) = 0;
  *(undefined4 *)(uVar3 + 0x18) = 0;
  DAT_00514208 = thunk_FUN_0044a560();
  *(undefined2 *)*DAT_00514208 = 0;
  uVar3 = *DAT_00514208;
  *(undefined4 *)(uVar3 + 0x14) = 0xffffffff;
  *(undefined4 *)(uVar3 + 0x18) = 0xffffffff;
  _DAT_00514222 = *(undefined4 *)(DAT_00512fec + 0x10);
  _DAT_00514242 = 0x21;
  _DAT_00514246 = 0x1e;
  DAT_0051424a = 0;
  DAT_0051424e = 0;
  _DAT_00514250 = 0xffffffff;
  DAT_00514254 = 0xffff;
  DAT_00514240 = 0x8000;
  FUN_0048ad60();
  FUN_0048efc0();
  return puVar4;
}


