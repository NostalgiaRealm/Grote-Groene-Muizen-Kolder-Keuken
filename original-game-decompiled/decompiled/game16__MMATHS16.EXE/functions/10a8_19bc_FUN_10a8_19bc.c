
/* ==== FUN_10a8_19bc @ 10a8:19bc ==== 
 * signature: undefined __stdcall16far FUN_10a8_19bc(void)
 * body: 10a8:19bc-10a8:1a66;10a8:1a68-10a8:1ad1
 */

void __stdcall16far FUN_10a8_19bc(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 local_10c [262];
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  iVar1 = *param_1;
  if (piVar2[1] == 0) {
    if (iVar1 == 1) {
      return;
    }
    if (iVar1 == 2) {
      FUN_1058_0a96(*param_1,0,*(undefined4 *)(piVar2 + 2));
      uVar4 = FUN_1068_082c();
      iVar1 = (int)((ulong)uVar4 >> 0x10);
      piVar2[2] = (int)uVar4;
      piVar2[3] = iVar1;
      if (iVar1 != 0 || piVar2[2] != 0) {
        param_1[0] = 1;
        param_1[1] = 0;
        *(undefined1 *)**(undefined4 **)(piVar2 + 2) = 0;
        return;
      }
      *param_1 = 2;
      goto LAB_10a8_1a18;
    }
    if (iVar1 == 4) {
      FUN_10b8_084e(local_10c,unaff_SS,*(undefined4 *)(piVar2 + 2));
LAB_10a8_1abf:
      FUN_10b0_1d18(local_10c,unaff_SS,param_1);
      return;
    }
    if (iVar1 == 8) {
      FUN_1500_673c(local_10c,unaff_SS,piVar2[2],*(undefined4 *)0x8790);
      goto LAB_10a8_1abf;
    }
    if (iVar1 == 9) {
      FUN_1500_67e8(local_10c,unaff_SS,*(undefined4 *)(piVar2 + 2));
      FUN_1058_0a5e(*(undefined4 *)(piVar2 + 2));
      goto LAB_10a8_1abf;
    }
  }
  local_6 = FUN_1500_6a10(piVar2,uVar3);
  FUN_1058_0a96(*(undefined4 *)param_1,*(undefined4 *)(piVar2 + 2));
  *(undefined4 *)(piVar2 + 2) = local_6;
  *param_1 = 1;
LAB_10a8_1a18:
  piVar2[1] = 0;
  return;
}


