
/* ==== FUN_1340_18c0 @ 1340:18c0 ==== 
 * signature: undefined __stdcall16far FUN_1340_18c0(void)
 * body: 1340:18c0-1340:1af9
 */

void __stdcall16far FUN_1340_18c0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  
  if (*(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c) == 0) goto LAB_1340_1ade;
  if (((int)param_3 == 0) || (param_2 == 0 && param_1 == (undefined4 *)0x0)) {
    FUN_1308_0da0(2,0xa0);
    FUN_1308_0ef2((int)&param_3 + 2,unaff_SS,2);
  }
  else {
    FUN_1308_0da0((int)param_3 + 4,0xa1);
    FUN_1308_0ef2((int)&param_3 + 2,unaff_SS,2);
    FUN_1308_0ef2(&param_3,unaff_SS,2);
    if (param_3._2_2_ == 0x96) {
      FUN_1148_173e((int)*param_1 + 2,(int)((ulong)*param_1 >> 0x10));
      if (6 < (int)param_3) {
        FUN_1148_1804((int)*param_1 + 6,(int)((ulong)*param_1 >> 0x10));
      }
      if (10 < (int)param_3) {
        FUN_1148_173e((int)*param_1 + 10,(int)((ulong)*param_1 >> 0x10));
      }
      FUN_1308_0eba((int)*param_1,(int)((ulong)*param_1 >> 0x10),(int)param_3);
      FUN_1148_173e((int)*param_1 + 2,(int)((ulong)*param_1 >> 0x10));
      if (6 < (int)param_3) {
        FUN_1148_1804((int)*param_1 + 6,(int)((ulong)*param_1 >> 0x10));
      }
      if (10 < (int)param_3) {
        FUN_1148_173e((int)*param_1 + 10,(int)((ulong)*param_1 >> 0x10));
      }
    }
    else if (param_3._2_2_ == 0x9a) {
LAB_1340_19ce:
      if ((int)param_3 == 8) {
        FUN_1148_1ae8(8,0,(int)*param_1,(int)((ulong)*param_1 >> 0x10));
      }
      FUN_1308_0eba((int)*param_1,(int)((ulong)*param_1 >> 0x10),(int)param_3);
      if ((int)param_3 == 8) {
        FUN_1148_1ae8(8,0,(int)*param_1,(int)((ulong)*param_1 >> 0x10));
      }
    }
    else if (param_3._2_2_ == 0xb6) {
      if ((int)param_3 == 4) {
        FUN_11a8_01ee(4,0,(int)*param_1,(int)((ulong)*param_1 >> 0x10));
      }
      FUN_1308_0eba((int)*param_1,(int)((ulong)*param_1 >> 0x10),(int)param_3);
      if ((int)param_3 == 4) {
        FUN_11a8_01ee(4,0,(int)*param_1,(int)((ulong)*param_1 >> 0x10));
      }
    }
    else {
      if (param_3._2_2_ == 200) {
        if (3 < (int)param_3) {
          FUN_11a8_01ee(4,0,(int)*param_1,(int)((ulong)*param_1 >> 0x10));
        }
        if (7 < (int)param_3) {
          FUN_1148_1804((int)*param_1 + 4,(int)((ulong)*param_1 >> 0x10));
        }
        FUN_1308_0eba((int)*param_1,(int)((ulong)*param_1 >> 0x10),(int)param_3);
        if (3 < (int)param_3) {
          FUN_11a8_01ee(4,0,(int)*param_1,(int)((ulong)*param_1 >> 0x10));
        }
        if (7 < (int)param_3) {
          FUN_1148_1804((int)*param_1 + 4,(int)((ulong)*param_1 >> 0x10));
        }
      }
      else if (param_3._2_2_ == 0xca) goto LAB_1340_19ce;
      FUN_1308_0eba((int)*param_1,(int)((ulong)*param_1 >> 0x10),(int)param_3);
    }
  }
  FUN_1308_0e36();
LAB_1340_1ade:
  if (*(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_05b0) {
    FUN_1340_1470(param_1,param_2,(int)param_3,(int)((ulong)param_3 >> 0x10));
  }
  return;
}


