
/* ==== FUN_0049a000 @ 0049a000 ==== 
 * signature: undefined4 __stdcall FUN_0049a000(int param_1)
 * body: 0049a000-0049a080
 */

uint FUN_0049a000(int param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 0x6a);
  if (piVar1 == (int *)0x0) {
    return param_1 & 0xffffff00;
  }
  puVar2 = FUN_004647d0(piVar1);
  FUN_00457da0(piVar1,'\0');
  FUN_0042cda0();
  *(undefined4 *)(*piVar1 + 0x1c) = 0;
  FUN_00459a40((int *)(*(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166 + *DAT_0051a670 + -0x138),
               (byte *)0x0,2,1);
  FUN_004e8e60(*(int *)(*piVar1 + 0x14));
  uVar3 = FUN_00464830(piVar1,puVar2);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


