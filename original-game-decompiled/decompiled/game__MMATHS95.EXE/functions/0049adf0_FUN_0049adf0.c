
/* ==== FUN_0049adf0 @ 0049adf0 ==== 
 * signature: undefined4 __stdcall FUN_0049adf0(int param_1)
 * body: 0049adf0-0049af7e
 */

undefined4 FUN_0049adf0(int param_1)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  sVar2 = *(short *)(param_1 + 0x1a);
  uVar7 = 0x800407d3;
  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = FUN_00402eb0(iVar4,sVar2,'\x0f');
  if (iVar3 != 0) {
    iVar3 = iVar4 + sVar2 * 0x18;
    if (((((*(short *)(iVar3 + 0xc1a) != *(short *)(iVar4 + 0x5ea + sVar2 * 0x18)) ||
          (*(short *)(iVar3 + 0xc1c) != *(short *)(iVar3 + 0x5ec))) ||
         ((*(char *)(iVar3 + 0xc18) != '\0' &&
          (*(char *)(iVar3 + 0x5e8) != *(char *)(iVar3 + 0xc18))))) &&
        ((*(char *)(*(int *)(param_1 + 0xc) + 0xe) == '\x0f' && (*(char *)(iVar3 + 0x5e8) == '\x10')
         ))) && ((iVar6 = *(short *)(param_1 + 0x1a) * 0xc + *(int *)(param_1 + 0x10),
                 *(short *)(iVar6 + 0x1450) != *(short *)(iVar3 + 0x5ea) ||
                 (*(short *)(iVar3 + 0x5ec) != *(short *)(iVar6 + 0x1452))))) {
      FUN_0049bd50(param_1);
    }
  }
  iVar3 = FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
  if ((iVar3 == 0) && (*(char *)(*(int *)(param_1 + 0xc) + 0xe) == '\x0f')) {
    switch(*(undefined2 *)(param_1 + 0x18)) {
    case 0xc:
    case 0x12:
    case 0x13:
    case 0x27:
    case 0x29:
    case 0x2b:
      uVar7 = 0xffffffff;
      break;
    default:
      piVar5 = *(int **)(*(int *)(param_1 + 0xc) + 0x18);
      if (piVar5 != (int *)0x0) {
        uVar7 = FUN_004b9c20(piVar5);
      }
      FUN_00450990(*(int *)(param_1 + 0x10),sVar2,0xf,0);
      puVar1 = (ushort *)(*(int *)(param_1 + 0x10) + 0x1454 + *(short *)(param_1 + 0x1a) * 0xc);
      *puVar1 = *puVar1 & 0x7ff;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1450 + *(short *)(param_1 + 0x1a) * 0xc) =
           *(undefined4 *)(iVar4 + 0x5ea + sVar2 * 0x18);
      iVar4 = FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
      if (iVar4 != 0) {
        iVar4 = sVar2 + -5;
        piVar5 = (int *)FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
        FUN_004ba1d0(piVar5,iVar4);
      }
      FUN_0049ad20(param_1);
    }
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}


