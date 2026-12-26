
/* ==== FUN_0041a94e @ 0041a94e ==== 
 * signature: int __fastcall FUN_0041a94e(char param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, int * param_8)
 * body: 0041a94e-0041a94f
 */

int __fastcall
FUN_0041a94e(char param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int *param_8)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined4 in_EAX;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int unaff_EBX;
  int iVar8;
  
  out(0xa8,in_EAX);
  cRam440041a9 = cRam440041a9 + (char)((ushort)param_2 >> 8);
  *(char *)(unaff_EBX + -0x7cfbdbbc) = *(char *)(unaff_EBX + -0x7cfbdbbc) + param_1 + '\x02';
  uVar3 = in(param_2);
  *(byte *)(unaff_EBX + 0x56) = *(byte *)(unaff_EBX + 0x56) | (byte)param_2;
  iVar8 = 0;
  iVar5 = FUN_004010c0(CONCAT31((int3)((uint)in_EAX >> 8),uVar3));
  piVar2 = param_8;
  if (*param_8 == 0x71) {
    if (param_8[1] != 0x243) {
      iVar8 = -0x7ffbf444;
      goto LAB_0041aa9c;
    }
    bVar4 = FUN_00407fb0(param_7,(undefined2 *)((int)&param_4 + 2));
    if (!bVar4) {
      iVar8 = -0x7ffbfffe;
      goto LAB_0041aa9c;
    }
    puVar6 = (uint *)FUN_0041adc0(*(undefined4 **)(iVar5 + 0x14),1);
    piVar2[2] = (int)puVar6;
    if (puVar6 == (uint *)0x0) {
LAB_0041aa88:
      iVar8 = -0x7ffbfffe;
      uVar1 = param_4;
    }
    else {
      iVar5 = FUN_00410d10(puVar6);
      FUN_00412590(puVar6,iVar5 + 1);
      *(undefined1 *)(*puVar6 + iVar5) = 0;
      uVar1 = param_4;
    }
  }
  else {
    if (*param_8 != 0x242) {
      iVar8 = -0x7ffbf445;
      goto LAB_0041aa9c;
    }
    if (param_8[1] != 0x2ab) {
      iVar8 = -0x7ffbf444;
      goto LAB_0041aa9c;
    }
    bVar4 = FUN_00407fb0(param_7,(undefined2 *)((int)&param_4 + 2));
    if (!bVar4) {
      iVar8 = -0x7ffbfffe;
      goto LAB_0041aa9c;
    }
    piVar2[2] = 0;
    piVar7 = *(int **)(iVar5 + 0x10);
    FUN_00418cd0();
    FUN_004193c0(0,(int)*(short *)(*piVar7 + 0x3c),piVar7);
    FUN_00418cd0();
    piVar7 = FUN_004938d0(piVar7);
    param_5._0_2_ = SUB42(piVar7,0);
    param_5._2_2_ = (undefined2)((uint)piVar7 >> 0x10);
    if ((piVar7 == (int *)0x0) || (piVar2[1] != 0x2ab)) {
      piVar2[2] = (int)piVar7;
    }
    else {
      iVar5 = FUN_0041adc0(piVar7,1);
      piVar2[2] = iVar5;
      FUN_0041fb50(&param_5);
    }
    uVar1 = param_4;
    if (piVar2[2] == 0) goto LAB_0041aa88;
  }
  param_4._2_2_ = (short)((uint)uVar1 >> 0x10);
  FUN_00407db0(param_7,param_4._2_2_);
  param_4 = uVar1;
LAB_0041aa9c:
  if (iVar8 != 0) {
    piVar2[2] = 0;
  }
  return iVar8;
}


