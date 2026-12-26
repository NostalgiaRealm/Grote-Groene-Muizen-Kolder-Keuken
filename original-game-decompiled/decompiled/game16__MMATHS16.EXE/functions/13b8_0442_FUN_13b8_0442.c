
/* ==== FUN_13b8_0442 @ 13b8:0442 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0442(void)
 * body: 13b8:0442-13b8:05b8
 */

/* WARNING: Removing unreachable block (ram,0x13b804bd) */
/* WARNING: Removing unreachable block (ram,0x13b804c1) */

void __stdcall16far
FUN_13b8_0442(long *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  
  *param_1 = (long)*(int *)param_3[2];
  param_1[1] = (long)*(int *)((int)param_3[2] + 2);
  param_1[2] = (long)*(int *)((int)param_3[2] + 4);
  param_1[3] = (long)*(int *)((int)param_3[2] + 6);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  *(uint *)(param_1 + 5) = -(uint)((*(byte *)((int)*param_3 + 0x14) & 0x80) != 0) & 4;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(uint *)(param_1 + 5) =
       *(uint *)(param_1 + 5) | -(uint)((*(byte *)((int)*param_3 + 0x14) & 0x40) != 0) & 8;
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0x16);
  iVar1 = 2 - (uint)((*(byte *)((int)(undefined2 *)&DAT_1610_1454 +
                               *(int *)(param_3 + 6) * 0xc + *(int *)(param_3 + 4) + 1) & 0x80) == 0
                    );
  *(int *)(param_1 + 4) = iVar1;
  *(int *)((int)param_1 + 0x12) = iVar1 >> 0xf;
  *(char *)(param_1 + 10) = '\x01' - ((*(byte *)((int)*param_3 + 0x16) & 0x10) == 0);
  *(uint *)(param_1 + 9) = (uint)*(byte *)((int)*param_3 + 0x15);
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  FUN_13b8_03e8(CONCAT11((char)((uint)(param_1 + 7) >> 8),*(undefined1 *)((int)*param_3 + 10)),
                param_1 + 7,param_2);
  FUN_13b8_03e8(CONCAT11((char)((uint)(param_1 + 8) >> 8),*(undefined1 *)((int)*param_3 + 0xb)),
                param_1 + 8,param_2);
  return;
}


