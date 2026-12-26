
/* ==== FUN_1600_584c @ 1600:584c ==== 
 * signature: undefined __stdcall16far FUN_1600_584c(void)
 * body: 1600:584c-1600:5935
 */

undefined2 * __stdcall16far FUN_1600_584c(long *param_1,long param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  long lVar4;
  int in_DX;
  undefined2 uVar5;
  uint uStackY_1a;
  undefined4 local_6;
  
  *param_1 = 0;
  if ((param_2._2_2_ < 1) && ((param_2 < 0 || ((uint)param_2 == 0)))) {
    param_2 = 10;
  }
  param_2 = CONCAT22(param_2._2_2_ + (uint)(0xfffe < (uint)param_2),(uint)param_2 + 1);
  uVar2 = FUN_1068_0574(*(undefined4 *)((int)param_3 + 8));
  local_6 = CONCAT22(in_DX,uVar2);
  if ((0 < in_DX) || ((-1 < in_DX && (0xc5f < uVar2)))) {
    _uStackY_1a = CONCAT22(in_DX,uVar2);
    lVar4 = _uStackY_1a / param_2;
    _uStackY_1a = _uStackY_1a % param_2;
    uVar5 = (undefined2)_uStackY_1a;
    for (; (lVar4 < 0xc60 && (uVar5 = (undefined2)_uStackY_1a, 0 < param_2)); param_2 = param_2 + -1
        ) {
      lVar4 = local_6 / param_2;
      _uStackY_1a = local_6 % param_2;
      uVar5 = (undefined2)_uStackY_1a;
    }
    if (0 < param_2) {
      puVar3 = (undefined2 *)FUN_1068_082c();
      puVar1 = (undefined2 *)*puVar3;
      uVar5 = puVar3[1];
      *puVar1 = 7;
      *(undefined1 *)(puVar1 + 1) = 1;
      *(undefined1 *)((int)puVar1 + 3) = 0;
      puVar1[2] = 1;
      *param_1 = lVar4;
      return puVar3;
    }
  }
  return (undefined2 *)0x0;
}


