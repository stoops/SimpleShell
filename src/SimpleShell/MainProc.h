//
//  MainProc.h
//  SimpleShell
//
//  Created by jon on 2026-06-05.
//

#import <AppKit/AppKit.h>
#import <Foundation/Foundation.h>

#import "MainProc.h"

#import "vterm.h"

#define integeru_ullxx_t unsigned long long

@interface MainProc : NSObject

@property (strong) NSNumber *quit;
@property (strong) NSNumber *qwin;

@property (strong) NSNumber *stop;
@property (strong) NSNumber *vidx;
@property (strong) NSNumber *widx;
@property (strong) NSNumber *indx;
@property (strong) NSNumber *trys;

@property (strong) NSNumber *pidn;
@property (strong) NSNumber *mfdn;
@property (strong) NSNumber *sfdn;

@property (strong) NSNumber *rows;
@property (strong) NSNumber *cols;

@property (strong) NSNumber *mode;
@property (strong) NSNumber *ansi;
@property (strong) NSNumber *ansd;
@property (strong) NSNumber *resi;
@property (strong) NSNumber *scre;

@property (strong) NSNumber *lasi;
@property (strong) NSNumber *leni;
@property (strong) NSNumber *ljob;
@property (strong) NSNumber *linp;
@property (strong) NSNumber *loco;

@property (strong) NSNumber *crow;
@property (strong) NSNumber *ccol;
@property (strong) NSNumber *irow;
@property (strong) NSNumber *icol;
@property (strong) NSNumber *orow;
@property (strong) NSNumber *ocol;

@property (strong) NSString *prom;

@property (strong) NSMutableData *info;
@property (strong) NSMutableAttributedString *part;
@property (strong) NSMutableArray<NSString *> *hist;
@property (strong) NSMutableAttributedString *prep;
@property (strong) NSMutableArray<NSString *> *preh;

@property (assign) integeru_ullxx_t locl;
@property (strong) dispatch_block_t locb;

@property (strong) dispatch_source_t loot;
@property (strong) dispatch_source_t loos;

@property (strong) NSButton *tabb;
@property (strong) NSWindow *wino;
@property (strong) ViewController *tcon;
@property (strong) ViewController *vcon;

@property (assign) VTerm *term;
@property (assign) VTermScreen *vtsc;

- (void)halt:(NSString *)pref;
- (int)outp:(NSTimer *)objc;
- (int)inpt:(NSEvent *)objc letr:(char)letr;
- (void)winz:(NSString *)pref wide:(CGFloat)wide high:(CGFloat)high rsiz:(int)rsiz;
- (void)initProc:(ViewController *)vcon widx:(int)widx indx:(int)indx wide:(CGFloat)wide high:(CGFloat)high wino:(NSWindow *)wino;

@end
