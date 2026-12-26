
/* ==== FUN_1380_04ae @ 1380:04ae ==== 
 * signature: undefined __stdcall16far FUN_1380_04ae(void)
 * body: 1380:04ae-1380:04dc;1380:04de-1380:0534;1380:0536-1380:0556;1380:0558-1380:0572;1380:0574-1380:05b7
 */

undefined2 __stdcall16far FUN_1380_04ae(long *param_1,int param_2,int param_3)

{
  long lVar1;
  undefined2 uVar2;
  int iVar3;
  int in_DX;
  undefined2 uVar4;
  undefined2 unaff_SS;
  
  *param_1 = 0;
  uVar4 = 0;
  if (param_3 == -1) {
    if (param_2 == -1) {
      uVar4 = 1;
    }
    else if (param_2 == -6) {
      lVar1 = *(long *)0x916;
      *param_1 = lVar1;
      if (lVar1 != 0) {
        uVar4 = 6;
      }
    }
    else if (param_2 == -8) {
      lVar1 = *(long *)0x91a;
      *param_1 = lVar1;
      if (lVar1 != 0) {
        uVar4 = 8;
      }
    }
    else if (param_2 == -7) {
      lVar1 = *(long *)0x91a;
      *param_1 = lVar1;
      if (lVar1 != 0) {
        uVar4 = 7;
      }
    }
    else if (param_2 == -5) {
      uVar2 = FUN_1380_11a4(0x1610);
      *(undefined2 *)param_1 = uVar2;
      *(int *)((int)(long *)param_1 + 2) = in_DX;
      if (in_DX != 0 || (int)*param_1 != 0) {
        uVar4 = 5;
      }
    }
    else if ((param_2 == -4) && (lVar1 = *(long *)0x91e, *param_1 = lVar1, lVar1 != 0)) {
      uVar4 = 4;
    }
  }
  else {
    iVar3 = FUN_1380_0438();
    if (((iVar3 != 0) && (iVar3 != *(int *)&DAT_1610_2d14)) && (iVar3 != *(int *)&DAT_1610_2d16)) {
      uVar4 = 3;
      FUN_1220_05fa(0,param_1,iVar3);
    }
  }
  return uVar4;
}


