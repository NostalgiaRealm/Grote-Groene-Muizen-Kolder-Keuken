
/* ==== FUN_0040fb70 @ 0040fb70 ==== 
 * signature: undefined4 __stdcall FUN_0040fb70(short param_1, undefined4 param_2, undefined2 param_3)
 * body: 0040fb70-0040fe61
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0040fb70(short param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_19;
  
  _DAT_0051091e = 0xffffffff;
  local_19 = 1;
  DAT_005108fc = 0;
  DAT_005108f8 = param_1;
  if (param_1 == 2) {
    if (DAT_00510916 != (code *)0x0) goto LAB_0040fcf3;
    DAT_005108f8 = 0;
  }
  else {
    if (param_1 == 7) {
      DAT_005108f8 = 0;
      goto switchD_0040fd0f_caseD_2;
    }
    cVar3 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar4 = FUN_0046c620(8);
      cVar3 = (char)uVar4;
    }
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
      *puVar5 = DAT_00510878;
      puVar5[1] = _DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
    }
    DAT_00510878 = 4;
    _DAT_0051087c = 0;
    DAT_00510922 = param_2;
    DAT_00510926 = param_3;
  }
LAB_0040fd3e:
  FUN_0040ec70(DAT_005108f8,local_19);
switchD_0040fd0f_caseD_2:
  local_19 = 0;
  if ((DAT_005108f8 == 0) || (DAT_005108f8 < 8)) {
    cVar3 = (*DAT_0051090a)();
    piVar2 = DAT_005108e0;
    iVar1 = DAT_00510884;
    if (cVar3 == '\0') {
      DAT_005108fa = DAT_005108f8;
      do {
        DAT_005108f6 = *(byte *)(DAT_005108dc + *piVar2);
        DAT_005108dc = DAT_005108dc + 1;
        (**(code **)(iVar1 + (uint)DAT_005108f6 * 4))();
      } while (DAT_005108f8 == 0);
    }
    goto LAB_0040fcf3;
  }
  goto LAB_0040fdee;
LAB_0040fcf3:
  puVar5 = (undefined4 *)(DAT_005108f8 + -2);
  switch(puVar5) {
  case (undefined4 *)0x0:
    _DAT_0051091e = 0xffffffff;
    if (DAT_005108fa == 4) {
      DAT_005108f8 = 4;
      FUN_0040ec70(4,local_19);
      goto switchD_0040fd0f_caseD_2;
    }
    DAT_005108f8 = 0;
    if (DAT_005108fa == 5) {
      FUN_0040ec70(5,local_19);
      goto switchD_0040fd0f_caseD_2;
    }
    goto LAB_0040fd3e;
  case (undefined4 *)0x1:
    break;
  case (undefined4 *)0x2:
  case (undefined4 *)0x3:
  case (undefined4 *)0x4:
    goto switchD_0040fd0f_caseD_2;
  case (undefined4 *)0x5:
    puVar5 = (undefined4 *)(uint)CONCAT12(0x51,DAT_005108fa);
    DAT_005108f8 = DAT_005108fa;
    if (DAT_005108e0 != (int *)0x0) goto switchD_0040fd0f_caseD_2;
    break;
  case (undefined4 *)0x6:
    if (DAT_00510916 != (code *)0x0) {
      (*DAT_00510916)(8,DAT_005108e0,(uint)CONCAT12(0x51,DAT_005108e4),_DAT_0051091e);
    }
    if (DAT_00510906 != (code *)0x0) {
      (*DAT_00510906)();
    }
LAB_0040fdee:
    FUN_0040f4f0();
  default:
    _DAT_0051091e = 0xffffffff;
    if ((DAT_00510916 != (code *)0x0) && (DAT_005108fa != 0)) {
      (*DAT_00510916)(1,DAT_005108e0,(uint)CONCAT12(0x51,DAT_005108e4),0xffffffff);
    }
    FUN_0040f560();
    puVar5 = &DAT_005105d0;
    if (DAT_005108f5 == '\0') goto switchD_0040fd0f_caseD_2;
  }
  return CONCAT31((int3)(CONCAT22((short)((uint)puVar5 >> 0x10),DAT_005108f8 + -10) >> 8),
                  '\x01' - ((short)(DAT_005108f8 + -10) == 0));
}


