
/* ==== FUN_1550_0662 @ 1550:0662 ==== 
 * signature: undefined __stdcall16far FUN_1550_0662(void)
 * body: 1550:0662-1550:06fb
 */

/* WARNING: Removing unreachable block (ram,0x155006aa) */

undefined4 * __stdcall16far FUN_1550_0662(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  piVar3 = (int *)FUN_1010_02c0(*param_1);
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    iVar2 = ((int *)piVar3)[1];
    if ((iVar2 != 0 || iVar1 != 0) && (lVar4 = FUN_11b8_10ec(0,iVar1,iVar2), 0 < lVar4)) {
      puVar5 = (undefined4 *)FUN_11a8_00a8(0,iVar1,iVar2);
      if (puVar5 != (undefined4 *)0x0) {
        puVar6 = puVar5;
        lVar4 = FUN_1068_0574(puVar5);
        FUN_1078_0c6e(1,lVar4 + 1,puVar6);
        *(undefined1 *)((int)lVar4 + (int)*puVar5) = 0;
      }
      return puVar5;
    }
  }
  return (undefined4 *)0x0;
}


