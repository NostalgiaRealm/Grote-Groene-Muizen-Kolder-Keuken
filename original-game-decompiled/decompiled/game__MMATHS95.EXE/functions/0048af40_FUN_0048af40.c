
/* ==== FUN_0048af40 @ 0048af40 ==== 
 * signature: undefined __stdcall FUN_0048af40(undefined2 param_1)
 * body: 0048af40-0048b04e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048af40(undefined2 param_1)

{
  switch(param_1) {
  case 0:
    if ((*(short *)(DAT_00512fec + 0x34) != DAT_00514210) ||
       (*(short *)(DAT_00512fec + 0x36) != DAT_00514212)) {
      FUN_0048a950(7,4);
      FUN_0048aad0(4,(undefined4 *)(DAT_00512fec + 0x34));
      FUN_0048a9e0();
      _DAT_00514210 = *(undefined4 *)(DAT_00512fec + 0x34);
    }
switchD_0048af4e_caseD_1:
    if (*(short *)(DAT_00512fec + 0x38) != DAT_00514214) {
      FUN_0048a950(8,2);
      FUN_0048aad0(2,(undefined4 *)(DAT_00512fec + 0x38));
      FUN_0048a9e0();
      DAT_00514214 = *(short *)(DAT_00512fec + 0x38);
    }
    FUN_0048b070((char *)(DAT_00512fec + 0x3a),*(int **)(DAT_00512fec + 0x3a),(char *)&DAT_005141f0,
                 DAT_00514204,9,0x13);
    return;
  case 1:
    goto switchD_0048af4e_caseD_1;
  case 2:
    FUN_0048b070((char *)(DAT_00512fec + 0x20),*(int **)(DAT_00512fec + 0x20),&DAT_005141e8,
                 DAT_00514200,2,0x12);
    return;
  default:
    return;
  case 4:
    FUN_0048b070((char *)(DAT_00512fec + 0x28),*(int **)(DAT_00512fec + 0x3e),&DAT_005141f8,
                 DAT_00514208,10,0x14);
    return;
  }
}


