
/* ==== FUN_0048ad60 @ 0048ad60 ==== 
 * signature: undefined4 __stdcall FUN_0048ad60(void)
 * body: 0048ad60-0048af36
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0048ad60(void)

{
  char cVar1;
  short local_4;
  short local_2;
  
  if (*(int *)(DAT_00512fec + 0x5c) == 0) {
    return 0;
  }
  if (*(short *)(DAT_00512fec + 6) < 0) {
    if (((*(short *)(DAT_00512fec + 0x24) != (short)DAT_0051424a) ||
        (*(short *)(DAT_00512fec + 0x26) != DAT_0051424a._2_2_)) ||
       (*(short *)(DAT_00512fec + 0x28) != DAT_0051424e)) {
      FUN_0048a950(0x1a,6);
      FUN_0048aad0(6,(undefined4 *)(DAT_00512fec + 0x24));
      FUN_0048a9e0();
      DAT_0051424a = *(undefined4 *)(DAT_00512fec + 0x24);
      DAT_0051424e = *(short *)(DAT_00512fec + 0x28);
    }
    if (((*(short *)(DAT_00512fec + 0x2a) != DAT_00514250) ||
        (*(short *)(DAT_00512fec + 0x2c) != DAT_00514252)) ||
       (*(short *)(DAT_00512fec + 0x2e) != DAT_00514254)) {
      FUN_0048a950(0x1b,6);
      FUN_0048aad0(6,(undefined4 *)(DAT_00512fec + 0x2a));
      FUN_0048a9e0();
      _DAT_00514250 = *(undefined4 *)(DAT_00512fec + 0x2a);
      DAT_00514254 = *(short *)(DAT_00512fec + 0x2e);
    }
  }
  if ((*(short *)(DAT_00512fec + 0x10) != DAT_00514222) ||
     (*(short *)(DAT_00512fec + 0x12) != DAT_00514224)) {
    local_2 = *(short *)(DAT_00512fec + 0x12) - DAT_00514224;
    DAT_00514224 = DAT_00514224 + local_2;
    local_4 = *(short *)(DAT_00512fec + 0x10) - DAT_00514222;
    DAT_00514222 = DAT_00514222 + local_4;
    FUN_0048a950(0xc,4);
    FUN_0048aad0(2,(undefined4 *)&local_2);
    FUN_0048aad0(2,(undefined4 *)&local_4);
    FUN_0048a9e0();
  }
  cVar1 = FUN_0040a300((char *)&DAT_005141e0,(char *)(**(int **)(DAT_00512fec + 0x1c) + 2));
  if (cVar1 == '\0') {
    DAT_005141e0 = *(undefined4 *)(**(int **)(DAT_00512fec + 0x1c) + 2);
    _DAT_005141e4 = *(undefined4 *)(**(int **)(DAT_00512fec + 0x1c) + 6);
    local_2 = 10;
    FUN_0048a950(1,10);
    FUN_0048aad0(2,(undefined4 *)&local_2);
    FUN_0048aad0(8,&DAT_005141e0);
    FUN_0048a9e0();
  }
  return 1;
}


