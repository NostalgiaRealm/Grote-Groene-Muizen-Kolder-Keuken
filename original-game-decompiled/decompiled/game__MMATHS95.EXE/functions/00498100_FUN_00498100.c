
/* ==== FUN_00498100 @ 00498100 ==== 
 * signature: undefined1 __stdcall FUN_00498100(int param_1, short param_2)
 * body: 00498100-00498198
 */

undefined1 FUN_00498100(int param_1,short param_2)

{
  undefined1 uVar1;
  int *piVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  short local_8 [4];
  
  piVar2 = (int *)FUN_00402eb0(param_1,param_2,'\n');
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (*(char *)(*piVar2 + 10) == '\0') {
    return 0;
  }
  psVar5 = local_8;
  psVar3 = (short *)(param_1 + param_2 * 8 + 0xac8);
  iVar4 = FUN_004010c0(*(undefined4 *)(*piVar2 + 2));
  FUN_00498c30(iVar4,psVar3,psVar5);
  if (*(short *)*piVar2 == 0) {
    uVar1 = FUN_004b17d0();
    return uVar1;
  }
  if (*(short *)*piVar2 != 1) {
    return 0;
  }
  return 0;
}


